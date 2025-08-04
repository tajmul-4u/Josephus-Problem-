#include<iostream>
using namespace std;

//Function to find the position of the last person

int josephus(int n,int k){
    if (n==1)
    return 1;//Base case:Only one person left
    else
    //Recursive call:adjust position to current circle size
    return (josephus(n-1,k) + k-1) % n + 1;
}

int main(){
    int n,k;
    cout<<"Enter the total number of people(n):";
    cin>>n;

    cout<<"Enter the step count(k): ";
    cin>>k;

    int survivor = josephus(n,k);
    cout<<"The safe position is :"<<survivor<<endl;
    return 0;

}