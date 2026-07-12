#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
    cin>>arr[i];
    }
    int divisor;
    cin>>divisor;
    int quotient;
    cin>>quotient;
    int remainder;
    cin>>remainder;
    int dividend=0;
    dividend=divisor*quotient+remainder;
    bool found=false;
    for(int i=0;i<n;i++){
        if(arr[i]==dividend){
            cout<<i;
             found=true;
             break;
        }
    }
    if(found ==false){
        cout<<-1;
    }
    return 0;
}