#include<iostream>
#include<climits>
using namespace std;

int main(){
// int marks[]={1,2,3,4,5};
// cout<<marks<<endl;//for  the address of the array
// marks[2]=78;// updation
// cout<<marks[2]<<endl;
// cin>>marks[4];
// cout<<marks[4]<<endl;
// cout<<size(marks);
int size;
// cout<<"Enter the size of the array ";
// cin>>size;
// int arr[size];
// cout<<"enter the elements of the array ";
// for(int i=0;i<size;i++){
//     cin>>arr[i];
//     cout<<arr[i]<<" ";
// }
// cout<<"The elements of the array are ";
// lecture questions start ##############################
// Q1
// sum of the elements of the array
// int n,sum=0;
// cout<<"Enter the size of the array: ";
// cin>>n;
// int arr[n];//here we only declare a array of size n so if we fetch any of the value of the array at that time we get garbage values
// cout<<"Enter the elements of the array: ";
// for(int i=0;i<n;i++){
//     cin>>arr[i];
//     sum+=arr[i];
// }
// cout<<"The sum of the elements of the array is: ";
// cout<<sum;
// first end##############
// Q2
// print product elements of the array
// int n;
// long long int product=1;
// cout<<"The size of the array is: ";
// cin>>n;
// int arr[n];
// cout<<"Enter the elements of the array: ";
// for(int i=0;i<n;i++){
//     cin>>arr[i];
// }
// for(int i=0;i<n;i++){
//     product*=arr[i];
// }
// cout<<"The product of the array is: ";
// cout<<product;
// second complete
//Q3
//print the maximum element in the array
// int n;
// cout<<"enter the size of the array:";
// cin>>n;
// int arr[n];
// cout<<"enter array elements: ";
// for(int i=0;i<n;i++){
//     cin>>arr[i];
// }
// int mx=arr[0];//we can also use here INT_MIN we have to include climits header file for this if this give error
// for(int i=0;i<n;i++){
//     mx=max(mx,arr[i]);//we can also use if condition here
// }
// cout<<"the maximum element is:"<<mx;
//Q4
//find the minimum element of the array
// int n;
// cout<<"enter the size of the array: ";
// cin>>n;
// int arr[n];
// cout<<"enter the elements of the array: ";
// for(int i=0;i<n;i++){
//     cin>>arr[i];
// }
// int mn=INT_MAX;//it is giving error so we are using climits here
// for(int i=0;i<n;i++){
//     if(arr[i]<mn){
//         mn=arr[i];
//     }
// }
// cout<<"the minimum element of the array is: "<<mn;
//Q5
//search in the array
// int n;
// cout<<"enter the size of the array: ";
// cin>>n;
// int arr[n];
// cout<<"enter the elements of the array: ";
// for(int i=0;i<n;i++){
//     cin>>arr[i];
// }
// int num;
// cout<<"enter the number you want to search in the array: ";
// cin>>num;
// bool isbool=false;
// for(int i=0;i<n;i++){
//     if(arr[i]==num){
//         isbool=true;
//         break;
//     }
// }
// if(isbool){
//     cout<<"the element is present in the array";
// }else{
//     cout<<"element is not present in the array";
// }
//time complexicity is O(n)
//Q6
//second maximum number in the array
// int n;
// cout<<"enter the size of the array: ";
// cin>>n;
// int arr[n];
// cout<<"enter the elements of the array: ";
// for(int i=0;i<n;i++){
//     cin>>arr[i];
// }
// int smax,fmax=INT_MIN;
// for(int i=0;i<n;i++){
//     if(arr[i]>fmax){
//         smax=fmax;
//         fmax=arr[i];
//     }
// }
// cout<<"the second maximum element in the is: "<<smax;
// QQQQQQQQQ SECOND METHOD
// int n;
// cout<<"enter the size of the array: ";
// cin>>n;
// int arr[n];
// cout<<"enter the elements of the array: ";
// for(int i=0;i<n;i++){
//     cin>>arr[i];
// }
// int   fmx=INT_MIN;
// for(int i=0;i<n;i++){
//     fmx=max(arr[i],fmx);
// }
// int secmax=INT_MIN;
// for(int i=0;i<n;i++){
//     if(arr[i]>secmax && arr[i]!=fmx){
//         secmax=arr[i];
//     }
// }
// cout<<"The second maximum number is: "<<secmax;










}