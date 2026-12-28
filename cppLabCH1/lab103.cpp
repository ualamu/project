#include<iostream>
using namespace std;

//Scan the array once and track the biggest and smallest value!
int main(){
    int arr[5]={20,-10,40,50,60};
    int big= arr[0];
    int small=arr[0];
    int largestIndex=0;
    int smallestIndex=0;

    for(int i=0;i<5;i++){
        if(arr[i]>big) {
        big=arr[i];
        largestIndex=i;
        }
        if(arr[i]<small) {
        small=arr[i];
        smallestIndex=i;
        }
    }
    cout<<"the largest:"<<big<<endl;
    cout<<"largest Index:"<<largestIndex<<endl;

    cout<<"the smallest:"<<small<<endl;
    cout<<"smallest Index:"<<smallestIndex<<endl;
    return 0;
}