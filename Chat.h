#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <sstream>
#include <iomanip>
#include <algorithm>
#include <cctype>
#include <set>

using namespace std;

class Chat {
    struct QA { string id, question, answer; };
    vector<QA> qaList;
    set<string> exitCommands = {"exit","bye","shut up","quit","oda sha", "Soja Pyare OOPERATOR"};
    int thresholdHigh = 80;
    int thresholdLow  = 70;

public:
    Chat(User* u) {
        user = u;
        loadQA();
        cout << "\n\nOOPERATOR here!\n"
             << "How can I help you today, " << user->getName()
             << "?\n";
        startChat();
    }

private:
    User* user;

    // Load questions.txt and answers.txt into qaList
    void loadQA() {
        ifstream qf("questions.txt"), af("answers.txt");
        if(!qf||!af) {
            cerr<<"Error opening questions.txt or answers.txt\n";
            return;
        }
        string qline, aline;
        while(getline(qf,qline) && getline(af,aline)) {
            if(qline.size()>4 && aline.size()>4) {
                string id = qline.substr(0,3);
                string q  = qline.substr(5);
                string a  = aline.substr(5);
                qaList.push_back({id,q,a});
            }
        }
    }

    // Split on whitespace
    vector<string> tokenize(const string& s) {
        vector<string> out;
        istringstream iss(s);
        string w;
        while(iss>>w) {
            // lowercase
            transform(w.begin(), w.end(), w.begin(),
                      [](unsigned char c){ return tolower(c); });
            out.push_back(w);
        }
        return out;
    }

    // Count how many inputWords appear in question (case-insensitive substring)
    int matchCount(const string& question,const vector<string>& inputWords) {
        string qlow = question;
        transform(qlow.begin(), qlow.end(), qlow.begin(),
                  [](unsigned char c){ return tolower(c); });
        int cnt=0;
        for(auto& w:inputWords)
            if(qlow.find(w)!=string::npos)
                cnt++;
        return cnt;
    }

    void startChat() {
        ofstream history("chat_history.txt", ios::app);
        if(history) history<<"User: "<<user->getName()<<"\n";

        while(true) {
            cout<<"\nYou: ";
            string line;
            getline(cin,line);
            auto low = line;
            transform(low.begin(),low.end(),low.begin(),
                      [](unsigned char c){return tolower(c);});

            if(exitCommands.count(low)) break;

            auto words = tokenize(line);
            if(words.empty()) continue;
            
			// Check for negative first word
			if(words[0] == "not" || words[0] == "don't" || words[0] == "dont") {
				cout << "OOPERATOR: Wisdom has been chasing you but you have always been faster.\n";
	 			if(history) history << "You: " << line 
				<< "\nOOPERATOR: Asked to rephrase due to negative start\n";
				continue;
			}

            // find best match
            int bestScore = 0;
            int bestIdx   = -1;
            for(int i=0;i<qaList.size();i++){
                int cnt = matchCount(qaList[i].question, words);
                int score = cnt*100 / (int)words.size();
                if(score>bestScore){
                    bestScore=score;
                    bestIdx=i;
                }
            }

            // decide response
            if(bestScore >= thresholdHigh) {
                respond(qaList[bestIdx].answer, line, history);
            }
            else if(bestScore >= thresholdLow) {
                cout<<"OOPERATOR: Did you mean: \""
                    <<qaList[bestIdx].question<<"\"? (yes/no)\n";
                string ans; getline(cin,ans);
                if(tokenize(ans)[0]=="yes")
                    respond(qaList[bestIdx].answer, line, history);
            }
            else {
                cout<<"OOPERATOR: Sorry, I don't know that.\n"
                    <<"Would you like to teach me? (yes/no)\n";
                string teach; getline(cin,teach);
                if(tokenize(teach)[0]=="yes") {
                    cout<<"Enter answer:\n";
                    string newAns; getline(cin,newAns);
                    learnNew(line, newAns, history);
                }
            }
        }

        if(history) { history<<"=== End session ===\n\n"; }
    }

    // Print and log
    void respond(const string& ans,const string& q, ofstream& hist) {
        cout<<"OOPERATOR: "<<ans<<"\n";
        if(hist) hist<<"You: "<<q<<"\nOOPERATOR: "<<ans<<"\n";
    }

    // Append new Q&A to files, qaList, and log
    void learnNew(const string& q,const string& a, ofstream& hist) {
        int nextID = qaList.size()+1;
        ostringstream id;
        id<<setw(3)<<setfill('0')<<nextID;
        // write to disk
        ofstream qf("questions.txt", ios::app),
                  af("answers.txt", ios::app);
        qf<<id.str()<<". "<<q<<"\n";
        af<<id.str()<<". "<<a<<"\n";
        // in-memory
        qaList.push_back({id.str(),q,a});
        cout<<"Thanks, I'll remember that!\n";
        if(hist) hist<<"You: "<<q<<"\nLearned: "<<a<<"\n";
    }
};