#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    cin.tie(0);
    ios::sync_with_stdio(0);

    int a,b;
    cin>>a>>b;
    unordered_map<int,int>mp;
    for(int i=1;i<=a;i++){
        mp[i%5]++;
    }
    ll count=0;
    for(int i=1;i<=b;i++){
        int num=5-i%5;
        num=num%5;
        if(mp.count(num))count+=mp[num];
    }
    cout<<count;
}

