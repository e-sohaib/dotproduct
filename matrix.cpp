#include <iostream>
using namespace std;
void printMatrix(int a[][3] , int row , int column);
void productMatrix(int a[][3] , int b[][3] ,int result[][3] ,int row ,int column );
void clearMatrix(int a[][3] , int row , int column);
int main(){
int mat_a[3][3] = { {1 , 2 , 3} ,
                    {2 , 4 , 6} ,
                    {3 , 5 , 8} } ;
int mat_b[3][3] = { {7 , 7 , 8} ,
                    {3 , 9 , 6} ,
                    {1 , 2 , 5} } ;
int mat_multi[3][3];
cout << "result Matrix Befor ... \n" ;
printMatrix(mat_multi , 3 ,3);
cout << "\nResult Matrix after clearing ... \n" ;
clearMatrix(mat_multi,3,3);
printMatrix(mat_multi,3,3);
cout << "Result Matrix after calulation ... \n";
productMatrix(mat_a , mat_b ,mat_multi, 3, 3);
cout << '\n' ;
printMatrix(mat_multi , 3 ,3);
return 0;
}
void printMatrix(int a[][3] ,int row ,int column){
for(int i = 0 ; i < row ; i++){
    for(int j = 0 ; j < column ; j++){
        cout << a[i][j] << " " ;
        }
        cout << '\n' ;
        }
}
void clearMatrix(int a[][3] , int row , int column){
for (int i = 0 ; i<row ; i++){
    for (int j = 0 ; j < column ; j++){
         a[i][j] = 0;
    }
    }

}
void productMatrix(int a[][3] ,int b[][3] ,int result[][3] , int row ,int column){
for (int i = 0 ; i < row ; i++){
    for (int j = 0 ; j < column ; j++){
        int holder = 0 ;
        for (int k = 0 ; k < column ; k++){
            holder += a[i][k] * b[k][j] ;
            }
        result[i][j] = holder ;
        }
    }
}
