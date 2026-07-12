#include<iostream>
#include<vector>
#include<bits/stdc++.h>
using namespace std;
class solution 
{ public:
    bool isValid(string s){
        if(s.empty()) return true;
        if(s.size()>=2 && s.front()==s.back()){
            return isValid(s.substr(1,s.size()-2));
        }
        for(int i=1;i< s.size();i++){
            if(isValid(s.substr(0,i)) && isValid(s.substr(i))){
                return true;
            }
        }
        return false;
    }
   
         vector<int> passwordValidator(vector<string> &passwords){
            vector<int> res;
            for(auto &pw:passwords){
           res.push_back(isValid(pw)?1:0);
            }
            return res;
         }
};
int main(){
    solution obj;
    int n;
    cin>>n;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    vector<string>password(n);
    for(int i=0;i<n;i++){
       getline(cin, password[i]);
    }
    vector<int>passwordvalidator=obj.passwordValidator(password);
    for(int x:passwordvalidator){
        cout<<x<<" ";
    }
    cout<<endl;
    return 0;
}
