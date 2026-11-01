#include<iostream>
using namespace std;

int getMaxSum(int mat[][3],int rows ,int cols){
    int maxRowSum=INT_MIN;
    for(int i=0;i<rows;i++){
        int rowSumI=0;
        for(int j=0;j<cols;j++){
            rowSumI +=mat[i][j];


        }
        maxRowSum=max(maxRowSum,rowSumI);

    }
    return maxRowSum;
}
int mai8n(){
    int matrix[3][3]={{1,2,30},{3,4,5},{5,6,7}};
    int rows=3;
    int cols=3;
    cout<<getMaxSum(matrix,rows,cols)<<endl;
    return 0;
}
