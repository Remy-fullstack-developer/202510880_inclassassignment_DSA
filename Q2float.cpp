#include<iostream>

using namespace std;
float addFourNumbers(float a, float b, float c,float d){
                     float sum;
                     sum= a+b+c+d;
                     return sum;


                     }


                     int main(){
                     float n1, n2, n3, n4, result;
                     cout<<"enter four float number:"<<endl;
                     cin>>n1>>n2>>n3>>n4;

                     result=addFourNumbers (n1,n2,n3,n4);
                     cout<<"the sum="<<result<<endl;

                     return 0;

                     }










