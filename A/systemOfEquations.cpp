#include <iostream>
#include <bits/stdc++.h>
using namespace std;
vector<pair<int,int>> Factors(int n){
    vector<pair<int,int>> factors;
    for(int i = 1;i*i<=n;i++){
        if(n%i == 0){
            pair<int,int> p;
            p.first = i;
            p.second = n/i;
            factors.push_back(p);
        }
    }
    return factors;
}
int main(){
    int n;
    int m;
    cin>>n>>m;
    int diff = abs(n - m);
    int flag = (n >= m) ? 0 : 1;
    if(flag){
        int x = n;
         n = m;
         m = x;
    }
    int ans = 0;
    vector<pair<int,int>> factors = Factors(diff);
    // for(int i = 0;i<factors.size();i++){
    //     cout<<factors[i].first<<" "<<factors[i].second<<endl;
    // }
    for(int i = 0;i<factors.size();i++){
        //option 1:
        int x = factors[i].first;
        int y = factors[i].second;
        int a = (x + y + 1)/2;
        int b1 = (a - x);
        int b2 = (a - y);
        if(a >= 0 && b1 >= 0){
            if(a * a + b1 == n && a + b1 * b1 == m){
                ans++;
            }
        }
        if(a >=0 && b2 >= 0){
            if(a * a + b2 == n && a + b2 * b2 == m){
                ans++;
            }
        }
    }
    if(diff == 0){
        int num = sqrt(m);
        int numsq = m - num;
        if(numsq%num == 0 && numsq/num == num){
            ans = 1;
        }
    }
    if(m == 1 && n == 1){
        ans = 2;
    }
    if(m == 2 && n == 2){
        ans = 1;
    }
    cout<<ans<<endl;

}

