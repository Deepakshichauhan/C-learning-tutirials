#include<iostream>
#include<cmath>
using namespace std;

int main(){
    // loops
//Question -1
// while loops
//int i =1;
// while(i<=5){
//     cout<<i<<endl;
//     i++; //or we can use i+=1,i=i+1,++i
// }
// dont use it it would print i for the infinite time ok
// while(i<=5){
//     cout<<i<<endl;
// }
//  int a;
//  cin>>a;
//  while(a<=1){
//      cout<<"done"<<endl;
//      ++a;
//  }
// cout<<"nothing happens ok learn";
// question print number 1 to n 
// int no=1;
// int n;
// cin>>n;
//  while(no<=n){
//     cout<<no<<endl;
//     no++;
//  }
//again 
// print numbers 1 to n ok 
// int i=1,n;
// cin>>n;
// while(i<=n){
//     cout<<i<<endl;
//     i++;
// }
// for(int i=0;i<=4;i++){
//     cout<<"deepu"<<endl;
// }
// int n;
// cin>>n;
// for(int i=1;i<=n;i++){
//     cout<<i<<" ";
// }

// int n;
// cin>>n;
// for(int i=1;i<=n;i=i+2){
//     cout<<i<<" ";
// }
// sum of numbers from 1 to n means n numbers given by user from 1
//  int sum=0,n;
//  cin>>n;
//  for(int i=1;i<=n;i++){
//     sum+=i;
//  }
// cout<<"this the sum of 1 to "<<n<<" numbers "<<sum;
// or we can also do it
// int sum=0,n;
// cin>>n;
// for(int i=0;i<=(n-1);i++){
//     sum+=(i+1);
// }
// cout<<"the sum of the numbers is "<<sum;
// exicuting it by while loop
// int i=1,sum=0,n;
// cin>>n;
// while(i<=n){
//     sum+=i;
//     i++;
// }
//so here i write break statement with cndition so it terminate before giving the sum of all the numbers
// cout<<"the sum of the numbers is"<<sum;
// int n,sum=0;
// cin>>n;
// for(int i=1;i<=n;i++){
//     sum+=i;
//     if(i==5){
//         break;
//     }
// }
// cout<<"the sum of the numbers is "<<sum;
// sum of the even numbers####################wrong convention
// int n,sum=0;
// cin>>n;
// for(int i=0;i<=(n-1)||i==n;i=i+2){
//     sum+=i;
// }
// cout<<sum;
//sum of the odd numbers#####################wrong convention
// int n,sum=0;
// cin>>n;
// for(int i=1;i<=n;i=i+2){
//     sum+=i;
// }
// cout<<sum;

// printing odd numbers###################wrong convention
// int n;
// cin>>n;
// for(int i=1;i<=n;i=i+2){
//     cout<<i<<" ";
// }
// or
// int n;
// cin>>n;
// for(int i=1;i<=n;i++){
//     if(i%2!=0){
//         cout<<i<<" ";
//     }
// }
// or sum of od numbers are
// int n,sum=0;
// cin>>n;
// for(int i=1;i<=n;i++){
//     if(i%2!=0){
//         sum+=i;
//     }
// }
// cout<<"sum of the odd numbers from 1 to "<<n<<" "<<sum;
// 0r sum of the enen numbers from 1 to n is
// int n,sum=0;
// cin>>n;
// for(int i=1;i<=n;i++){
//     if(i%2==0){
//         sum+=i;
//     }
// }
// cout<<"the sum of the even numbers from 1 to "<<n<<"is "<<sum;
// using do while loop
// printing numbers from 1 to n
// int i=1,n;
// cin>>n;
// do{
//     cout<<i<<" ";
//     i++;
// }while(i<=n);
// sumof even or odd numbers
// int i=1,n,sum=0;
// cin>>n;
// do{
//     if(i%2==0){//for odd check the condition (i%2!=0)
//         sum+=i;
//     }
//     i++;
// }while(i<=n);
// cout<<"the sum of the even numbers is "<<sum;
// check a number is prime or not

// int n;
// cin>>n;
// string number="prime";
// for(int i=2;i<=(n-1);i++){
//   if(n%i==0){
//         number="non prime";
//         break;
//      } 
//    }
// cout<<number;
// or
// int n;
// cin>>n;
// bool prime=true;
// for(int i=2;i<=(n-1);i++){
// if(n%i==0){
//  prime=false;
// break;
// }
// }
// if(prime==true){
// cout<<"the provided number is a prime number";
// }else{
// cout<<"the provided number is not a prime number";
// }
// or
// int n;
// cin>>n;
// bool prime=true;
// for(int i=2;i<=(sqrt(n));i++){
//    if(n%i==0){
//      prime=false;
//      break;
// }
// }
// if(prime==true){
// cout<<"the provided number is the prime number";
// }else{
// cout<<"the provided number is not prime number";
// }
//  #####
// int num;

// for(int i=1;i<=10;i++){
//     num=6;
//     num*=i;
//     cout<<num<<endl;
// }

// return 0;
// for the pyramide type questions
// int n;
// cin>>n;
// for(int i=1;i<=n;i++){
// for(int j=1;j<=(n-i);j++){
//     cout<<" ";
// }for(int j=1;j<=i;j++){
//     cout<<"* ";
// }
// cout<<endl;
// }
// int n;
// cin>>n;
// for(int i=1;i<=n;i++){
// for(int j=1;j<=(n-i);j++){
//     cout<<" ";
// }for(int j=1;j<=(2*i-1);j++){
//     cout<<"*";
// }
// cout<<endl;
// }
// int n=5;

// for(int i=1;i<=5;i++){
// for(int j=1;j<=(n-i);j++){
//     if(i==1 || i==5){
// cout<<"  ";
//     }else{
// cout<<" ";
//     }
    
// }for(int j=1;j<=(2*i-1);j++){
//     cout<<"* ";
// }
// cout<<endl;
// cout<<endl;
// }
// int n;
// cin>>n;
// for(int i=0;i<n;i++){
//    for(int j=0;j<i;j++){
//     cout<<" ";
//    }for(int j=0;j<(n-i);j++){
//     cout<<"*";
//    }for(int j=0;j<(n-i-1);j++){
//     cout<<"*";
//    }
//    cout<<endl;
// }
// to check weather a number is a n armstrong or not ckecked
// int num,digit,originalnum;double sum=0.0;
// cout<<"enter the number ";
// cin>>num;
// originalnum=num;
// while(num<0){
//     digit=num%10;
//     sum += digit*digit*digit;//we can also use cmath here and use pow() ok
//     num=num/10;
// }
// if(originalnum == sum){
//     cout<<"the entered number is an armstrong";
// }else{
//     cout<<"the entered number is not an armstrong";
// }
// ################questions of the notes lecture number 12
// int n ;
// cin>>n;
// for(int i=1;i<=n;i++){
//   for(int j=1;j<=i;j++){
//     cout<<j<<" ";
//   }for(int j=1;j<=(n-i);j++){
//     cout<<i<<" ";
//   }  
//   cout<<endl;
// }
// cout<<endl;
// for(int i=1;i<=n;i++){
// for(int j=1;j<=n;j++){
//     cout<<min(i,j)<<" ";
// }
// cout<<endl;
// }
// int n;
// cin>>n;
// for(int i=1;i<=n;i++){
//   for(int j=1;j<=n;j++){
//    if(i<j){
//     cout<<i<<" ";
//    }else{
//     cout<<j<<" ";
//    }
//   }  
//   cout<<endl;
// }
// ############lecture 12 pw only question
//
//     }for(int j=(n-1);j>=1;j--){
//         if(i<j){
//             cout<<i<<" ";
//         }else{
//             cout<<j<<" ";
//         }
//     }
//     cout<<endl;
// } int n;
// cin>>n;
// for(int i=1;i<=n;i++){
//     for(int j=1;j<=n;j++){
//         if(i<j){
//             cout<<i<<" ";
//         }else{
//             cout<<j<<" ";
//         }
//     }for(int j=(n-1);j>=1;j--){
//         if(i<j){
//             cout<<i<<" ";
//         }else{
//             cout<<j<<" ";
//         }
//     }
//     cout<<endl;
// }
// for(int i=(n-1);i>=1;i--){
//     for(int j=1;j<=n;j++){
//         if(j<i){
//             cout<<j<<" ";
//         }else{
//             cout<<i<<" ";
//         }
// orrrrrrrrrrrrrrrrr
//  int n;
// cin>>n;
// for(int i=1;i<=n;i++){
//     for(int j=1;j<=n;j++){
//         cout<<min(i,j)<<" ";
//     }for(int j=(n-1);j>=1;j--){
//         cout<<min(i,j)<<" ";
//     }
//     cout<<endl;
// }
// for(int i=(n-1);i>=1;i--){
//     for(int j=1;j<=n;j++){
//        cout<<min(i,j)<<" ";
//     }for(int j=(n-1);j>=1;j--){
//         cout<<min(i,j)<<" ";
//     }
// cout<<endl;
// }









}