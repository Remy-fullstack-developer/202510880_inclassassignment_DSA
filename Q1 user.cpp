#include<iostream>

using namespace std;

void welcomeuser(string name){
cout<<"welcome,"<<name<<endl;

}


int main(){

    string name;

    cout<<"enter your name:";
    cin>> name;
    cout<<"congratulation"<<endl;

    welcomeuser(name);


return 0;
}





