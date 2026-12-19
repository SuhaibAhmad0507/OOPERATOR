using namespace std;

class User {
	string name;
	string password;
	
	public:
		//parameter-less constructor for guest user
		User(): name("User") {
			
		}
		//single parameter costructor for logging in
		User(string _name): name(_name) {
			
		}
		
		//multi-parameter constructor for creating new user
		User(string _name, string _password): name(_name), password(_password) {
			writeUser(name, password);
			cout<<"New account created for "<<name<<" ! \n";
		}
		
		string getName() {
			return name;
		}
		
		//write user to file
		void writeUser(string _name, string _password) {
			ofstream writeUserFile("users.txt",ios::app);
			writeUserFile<<_name<<","<<_password<<endl;
			writeUserFile.close();
		}
		
		void inputValidName (string &name) {
			bool status;
			
			do {
				status=1;
			
				cout<<"Enter your name: ";
				getline(cin, name);
				
				if(name.empty()){
						cout<<"\nAre you stupid?\nName cannot be empty!\n\n"<<endl;
						status=0;
					}
				
				for(int i=0;i<name.length();i++) {
					
					if(!isalpha(name[i]) && !isspace(name[i]) && !isdigit(name[i])) {
						cout<<"\nInvalid Name!\nOnly alphabets, numbers and spaces are allowed\n\n"<<endl;
						status=0;
						break;
					}
				}			
			}
			while(!status);
		}
		
		bool checkUser(string checkName, string &line) {
			string nameLine;
			int commaPosition;
			bool match=0;
			
			//open user file for output i.e read only
			ifstream readUserFile("users.txt",ios::in);
			
			while(getline(readUserFile,nameLine)) {
				for(int i=0; i<nameLine.length();i++) {
					if(nameLine[i]==',') {
						commaPosition=i;
						break;
					}
				}
				line=nameLine;
				nameLine=nameLine.substr(0,commaPosition);
				
				if(nameLine==checkName) {
					match=1;
					break;
				}
				
			}
			
			readUserFile.close();
			
			return match;
		}
		
		//Overloaded Functions
		bool checkUser(string checkName) {
			string nameLine;
			int commaPosition;
			bool match=0;
			
			//open user file for output i.e read only
			ifstream readUserFile("users.txt",ios::in);
			
			while(getline(readUserFile,nameLine)) {
				for(int i=0; i<nameLine.length();i++) {
					if(nameLine[i]==',') {
						commaPosition=i;
						break;
					}
				}
				nameLine=nameLine.substr(0,commaPosition);
				
				if(nameLine==checkName) {
					match=1;
					break;
				}
			}
			
			readUserFile.close();
			
			return match;
		}
		
		bool checkPassword(string checkPass, string line) {
			int commaPosition;
			bool match=0;
			
				for(int i=0; i<line.length();i++) {
					if(line[i]==',') {
					commaPosition=i;
					break;
					}
				}
				line=line.substr(commaPosition+1);
				
				if(line==checkPass) {
					match=1;
				}
			
			
			return match;				
		}
};