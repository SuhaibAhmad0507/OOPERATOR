#include <iostream>
#include <string>
#include <cctype>
#include <fstream>
#include "User.h"
#include "Chat.h"

using namespace std;


int main () {
	bool exit=0;
	int option;
	string inputName, inputPassword, line;
	
	User* user=nullptr;
	Chat* chat=nullptr;
	
	do{
		system("cls");
		cout<<"Welcome to OOPERATOR! - Your C++ Chatbot Assistant! \n";
		cout<<"Note: Your chat history may be saved to improve the chatbot's performance! \n";
		cout<<"By continuing, you agree to this. \n\n";
		cout<<"1- Create new user \n";
		cout<<"2- Log in \n";
		cout<<"3- Continue as Guest \n";
		cout<<"4- Exit \n\n";
		cout<<"Choose an option [1-4] \n";
		
		do {
			cin>>option;
			if (option<1||option>4) {
				cout<<"Invalid Option! \n";
			}
		}
		while(option<1||option>4);
		
		switch(option) {
			//create new user
			case 1: {
				cout<<"\n\n\n\n";
				cin.ignore();
				user->inputValidName(inputName);
				while(user->checkUser(inputName)){
					cout<<"Sorry User Already Exists!\n";
					user->inputValidName(inputName);
				}
				cout<<"Enter a password: ";
				getline(cin,inputPassword);
				while(inputPassword.empty()){
					cout<<"\nSo you don't care about security!\n";
					cout<<"Enter a valid password to continue:\n";
					getline(cin,inputPassword);
				}
				
				user=new User(inputName, inputPassword);
				chat=new Chat(user);				
				
				delete chat;
				delete user;
				break;
			}
			//login
			case 2: {
				cout<<"\n\n\n\n";
				
				cin.ignore();
				user->inputValidName(inputName);
				while(!user->checkUser(inputName, line)){
					if (!user->checkUser(inputName, line)){
						cout<<"\nNo user with this name exists!\n";
						user->inputValidName(inputName);
					}
				}
				
				cout<<"Enter a password: ";
				getline(cin,inputPassword);
				while(inputPassword.empty()){
					cout<<"Enter a valid password to continue:\n";
					getline(cin,inputPassword);
				}
				
				while(!user->checkPassword(inputPassword, line)){
					cout<<"Password does not match!\n";
					cout<<"Enter a valid password to continue:\n";
					getline(cin,inputPassword);
				}
				
				user=new User(inputName);
				chat=new Chat(user);
				
				delete chat;
				delete user;
				break;
			}
			//continue as guest
			case 3: {
			
				user=new User();
				cin.ignore();
				chat=new Chat(user);
				
				delete chat;
				delete user;
				break;
			}
			//exit
			case 4: {
			
				exit=1;
				break;
			}
			default: {
			
				cout<<"Sorry! OOPERATOR was severely hurt by your words or actions and crashed!"<<endl;
				break;
			}
		}
		
		cout<<"OOPERATOR out! \n";
		system("pause");
		
	}
	while(!exit);
	
	return 0;
}