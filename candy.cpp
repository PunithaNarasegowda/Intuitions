#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int money;
    cin>>money;
    int noofcandies=0;
    sort(arr,arr+n);
    for(int i=0;i<n;i++){
        if(arr[i]%5==0){
            noofcandies++;
            continue;
        }
        if(money!=0 && money>=arr[i]){
            noofcandies++;
            money=money-arr[i];
        }
        
    }
    cout<<noofcandies;
    return 0;
}