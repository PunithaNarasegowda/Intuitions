#include<iostream>
#include<sstream>
#include<cctype>
#include<string>
using namespace std;
int solution(string text){
    stringstream ss(text);
    string word;
    int count=0;
while(ss>>word){
    char first=tolower(word.front());
    char last=tolower(word.back());
    if(first==last){
        count++;
    }
}
return count;
}
int main() {
    string text = " A nooN d bB A bBbX xzZX ";
    cout << solution(text) << endl; 
    return 0;
}