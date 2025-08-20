#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    if(n%2){
        cout<<-1<<endl;
    }
    else{
        vector <int> ans(n);
        for(int i = 0;i<n-1;i = i + 2){
           cout<< i + 2 <<endl;
           cout<< i + 1 <<endl;
        }
    }
}