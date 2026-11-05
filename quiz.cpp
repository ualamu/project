#include<iostream>
using namespace std;

int sumArr(int Arr[], int length);
int multiArr(int Arr[], int length);
int AvgArr(int Arr[], int length);
int maxArr(int Arr[], int length);
int minArr(int Arr[], int length);
int rangeArr(int Arr[], int length);
void inputArr(int Arr[], int length);

int main(){
        int Arr[5];
        inputArr(Arr, 5);
        sumArr(Arr, 5);
        cout<<"Sum= "<<sumArr(Arr, 5)<<endl;
        multiArr(Arr, 5);
        cout<<"Multiplication= "<<multiArr(Arr, 5)<<endl;
        AvgArr(Arr, 5);
        cout<<"Avg= "<<AvgArr(Arr, 5)<<endl;
        maxArr(Arr, 5);
        cout<<"Maximum= "<<maxArr(Arr, 5)<<endl;
        minArr(Arr, 5);
        cout<<"Minimum= "<<minArr(Arr, 5)<<endl;
        rangeArr(Arr, 5);
        cout<<"Range= "<<rangeArr(Arr, 5)<<endl;

 
    }
 
void inputArr(int Arr[], int length){
    for(int n=0;n<length;n++){
        cout<<"Enter element "<<n+1<<": ";
        cin>>Arr[n];
    }
}

int sumArr(int Arr[], int length){
    int sum=0;
    for(int n=0;n<length;n++)
    sum+=Arr[n];
    return sum;
}

int multiArr(int Arr[], int length){
    int m=1;
    for(int n=0;n<length;n++)
    m*=Arr[n];
    return m;
 }

int AvgArr(int Arr[], int length){
    int sum;
    sum=0;
    for(int n=0;n<length;n++)
    sum+=Arr[n];
    return sum/length;
}


int maxArr(int Arr[], int length){
    int max=Arr[0];
    for(int n=1;n<length;n++)
    if(Arr[n]>max)
    max=Arr[n];
    return max;
}
int minArr(int Arr[], int length){
    int min=Arr[0];
    for(int n=1;n<length;n++)
    if(Arr[n]<min)
    min=Arr[n];
    return min;
}
int rangeArr(int Arr[], int length){
    int max=Arr[0];
    int min=Arr[0];
    for(int n=1;n<length;n++){
        if(Arr[n]>max)
        max=Arr[n];
        if(Arr[n]<min)
        min=Arr[n];
    }
    return max-min;
}