#include<iostream>
#include<cmath>
// #include<bits/stdc++.h>
using namespace std;

// int main(){
    // questions numbers first
// void starPrinting(int n){
// for(int i=1;i<=n;i++){
//     for(int j=1;j<=i;j++){
//         cout<<"*"<<" ";
//     }
//     cout<<endl;
// }
// }
// int main(){
//     int num1;
//     cout<<"Enter number first ";
//     cin>>num1;
//     int num2;
//     cout<<"Enter number second ";
//     cin>>num2;
//     int num3;
//     cout<<"Enter number third ";
//     cin>>num3;
//     starPrinting(num1);
//     starPrinting(num2);
//     starPrinting(num3);
// }

// How They Work Together

// 1. You write #include <cmath>: The compiler reads the header file to verify that you are calling sqrt(25) correctly (passing a number, expecting a number back).
// 2. The linker connects the library: Once your code passes the check, the linker grabs the actual compiled math instructions from the C++ Standard Library and attaches them to your program so it can actually calculate 5.
// Note: For the C++ Standard Library, your compiler (g++) automatically links the library in the background—you only have to write #include for the header files.
// ##########second question
// int factorial(int a){
//     int fac=1;
//     for(int i=1;i<=a;i++){
//         fac*=i;
//     }
//     return fac;
// }
// int main(){
//     int n,r;
//     cout<<"enter n ";
//     cin>>n;
//     cout<<"enter r ";
//     cin>>r;
//     cout<<"nCr is: "<<factorial(n)/(factorial(r)*factorial(n-r));
// }
// and for nPr
// int fac(int a){
//     int num=1;
//     for(int i=1;i<=a;i++){
//         num*=i;
//     }
//     return num;
// }
// int main(){
//     int n,r;
//     cin>>n>>r;
//     cout<<"nPr is :"<<fac(n)/fac(n-r);
// }
// int factorial(int x){
//     int fac=1;
//     for(int i=1;i<=x;i++){
//         fac*=i;
//     }
//     return fac;
// }
// int main(){
//     int n;
//     cout<<"Enter number ";
//     cin>>n;
//     for(int i=0;i<=n;i++){
//         for(int j=0;j<(n-i);j++){
//             cout<<" ";
//         }
//         for(int j=0;j<=i;j++){
//             cout<<factorial(i)/(factorial(j)*factorial(i-j))<<" ";
//         }
//         cout<<endl;
//     }
// }





















