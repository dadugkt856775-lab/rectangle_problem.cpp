#include<iostream>
using namespace std;
int main(){
    int l;
    cout<<"Length of rectangle : ";
    cin>>l;
    int b;
    cout<<"Breadth of rectangle : ";
    cin>>b;
    int A = l*b;
    int P = 2*(l+b);
    if(A>P){
        cout<<"A is greater";
    }
    else if(A<P){
        cout<<"A is lesser";
    }
    else{
        cout<<"Both are equal";
    }
}