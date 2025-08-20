#include <iostream>
#include <bits/stdc++.h>
#include <math.h>
using namespace std;
int main(){
    vector<int>arr(4,0);
    for(int i = 0;i<4;i++){
        cin>>arr[i];
    }
    sort(arr.begin(),arr.end());
    int count = 3;
    for(int i = 1;i<4;i++){
        if(arr[i]!=arr[i-1]) count = count - 1;
    }
    cout<<count<<endl;
}