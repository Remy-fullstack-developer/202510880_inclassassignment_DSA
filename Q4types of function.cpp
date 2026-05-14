

//types of function:
//1. void function: perform task but do not return any value to the caller.

/
#include<iostream>
using namespace std;

void user(){
cout<<"hello! welcome"<<endl;
}
int main(){
user();
return 0;

}

/


//2. return a value: perform task and return a result back to the caller.

/
#include<iostream>
using namespace std;

int numbers( int a, int b){
return a*b;
}

int main(){
int result = numbers(7,3);
cout<<"result="<<result<<endl;
return 0;

}

/














