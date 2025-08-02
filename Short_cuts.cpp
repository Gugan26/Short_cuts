#include<iostream>
#include<stdlib.h>
using namespace std;
int main(){
    int i;
    while(i != 7){
        cout<<endl<<endl<<endl;
        cout<<"1. Chrome"<<endl;
        cout<<"2. Firefox"<<endl;
        cout<<"3. Notepad"<<endl;
        cout<<"4. Edge"<<endl;
        cout<<"5. Paint"<<endl;
        cout<<"6. Task Manager"<<endl;
        cout<<"7. Exit"<<endl;
        cout<<"Enter your choice to open: ";
        cin>>i;
        switch(i){
        case 1:{
            system("start chrome");
            break;
        }
        case 2:{
            system("start firefox");
            break;
        }
        case 3:{
            system("notepad");
            break;
        }
        case 4:{
            system("start msedge");
            break;
        }
        case 5:{
            system("mspaint");
            break;
        }
        case 6:{
            system("taskmgr");
            break;
        }
        case 7:{
            break;
        }
        default: {
            cout << "Invalid choice! Please try again.\n";
            break;
        }
    }
    }
}
