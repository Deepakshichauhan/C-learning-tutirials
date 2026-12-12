#include<iostream>
using namespace std;

// int main(){
    // questions numbers first
void starPrinting(int n){
for(int i=1;i<=n;i++){
    for(int j=1;j<=i;j++){
        cout<<"*"<<" ";
    }
    cout<<endl;
}
}
int main(){
    int num1;
    cout<<"Enter number first ";
    cin>>num1;
    int num2;
    cout<<"Enter number second ";
    cin>>num2;
    int num3;
    cout<<"Enter number third ";
    cin>>num3;
    starPrinting(num1);
    starPrinting(num2);
    starPrinting(num3);
}








