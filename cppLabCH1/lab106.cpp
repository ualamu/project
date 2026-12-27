 #include<iostream>
#include<iomanip>
using namespace std;
//Add two 2 × 3 matrices element by element into a third matrix,read from keyboard!
int main(){
    int A[2][3];
    int B[2][3];
    int sum[2][3];
    cout<<"Enter the first matrix:\n";
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
        cout<<"A["<<i<<"]["<<j<<"]:";
    cin>>A[i][j];
        }
    }
    cout<<"Enter the second matrix:\n";
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
        cout<<"B["<<i<<"]["<<j<<"]:";
        cin>>B[i][j];
        } 
    }
    //calculate sum
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            sum[i][j]=A[i][j]+B[i][j];
        }
    }
    //display
    cout<<"The sum of two matrices:\n";
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
        cout<<setw(4)<<sum[i][j];
        }
        cout<<endl;
    }

    return 0;
}