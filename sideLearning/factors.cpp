#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<pair<int,int>> factors;
    // factors.push_back({1,2});
    for(int i = 1;i*i<=n;i++){
        if(n%i == 0){
            pair<int,int> p;
            p.first = i;
            p.second = n/i;
            factors.push_back(p);
        }
    }
    for(int i = 0;i<factors.size();i++){
        cout<<factors[i].first<<" "<<factors[i].second<<endl;
    }
}