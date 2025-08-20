#include <iostream>
#include <bits/stdc++.h>
#include <vector>
using namespace std;
int main(){
    vector<int> arr(26,0);
    string str;
    cin>>str;
    for(int i = 0;i<str.length();i++){
        int idx = str[i] - 'a';
        arr[idx] = 1;
    }
    int count = 0;
    for(int i = 0;i<26;i++){
        if(arr[i]) count++;
    }
    if(count%2){
        cout<<"IGNORE HIM!";
    }
    else{
        cout<<"CHAT WITH HER!";
    }
}