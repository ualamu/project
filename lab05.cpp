#include<iostream>
#include<cstring>
using namespace std;
struct info {
    int id;
    char name[20];
    char gender;
    double cgpa;
    char department[20];
};

int main(){
    
  // Create a student information;   
info st;
cout<<"Enter ID: ";
cin>>st.id;
cin.ignore();

cout<<" Enter Name: ";
cin.getline(st.name,20);

cout<<" Enter Gender: ";
cin>>st.gender;

cout<<" Enter CGPA: ";
cin>>st.cgpa;
cin.ignore();

cout<<" Enter Department: ";
cin.getline(st.department,20);

// Display the student information
cout<<"Student Information:"<<endl;
 cout<<"Name: "<<st.name<<endl;
 cout<<" Id:"<<st.id<<endl;
 cout<<"Gender:"<<st.gender<<endl;
 cout<<"CGPA:"<<st.cgpa<<endl;
 cout<<"Department:"<<st.department<<endl;



    return 0;
}