#include<iostream>
using namespace std;

// int main(){
// ######### creating two dimensional array
// for output
// int matrix[4][3]={{1,2,3},{4,5,6},{7,8,9},{10,11,12}};
// int rows=4;
// int columns=3;
// for(int i=0;i<4;i++){
// for(int j=0;j<3;j++){
// cout<<matrix[i][j]<<" ";
// }
// }
//  for input by user and output accordingly
// int n,m;
// cin>>n>>m;
//n =no of rows and m= no of columns
// int matrix[n][m];
// cout<<"the element of the matrix\n";
// for(int i=0;i<n;i++){
//     for(int j=0;j<m;j++){
//         cin>>matrix[i][j];
//     }
// }
// for(int i=0;i<n;i++){
//     for(int j=0;j<m;j++){
//         cout<<matrix[i][j]<<" ";
//     }
//     cout<<endl;
// }
bool linearsearch(int arr[][3],int rows,int columns,int key){
for(int i=0;i<rows;i++){
    for(int j=0;j<columns;j++){
        if(key==arr[i][j]){
            return true;
        }
    }
}
return false;
}
int main(){

    int n,m,key=8;
    cin>>n>>m;
    int matrix[n][m];
    for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        cin>>matrix[i][j];
    }
    cout<<linearsearch(matrix,n,m,key);
}
return 0;
}
