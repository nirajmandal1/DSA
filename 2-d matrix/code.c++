#include<iostream>
using namespace std;
int main (){
    int arr[5]={1,2,3,4,5};

    bool linearSearch(int mat[][3],int rows,int cols,int key)   {
        for(int i=0; i<rows;i++){
            for(int j=0;j<cols;j++){
                if(mat[i][j]==key){
                    return true;
                }
            }
        }
        return false;
    }
    int matrix[4][3]={{1,2,3},{4,5,6},{7,8,9},{10,11,12 }};
    int rows=4;
    int cols=3;

    // cout<<matrix[2][1]<<endl;
    for (int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            cout<<matrix[i][j]<<" ";

        }
        cout<<endl;
    }
    return 0;

}