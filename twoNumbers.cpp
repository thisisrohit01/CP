#include<bits/stdc++.h>
using namespace std;

int main(){
	cin.tie(0);
	ios::sync_with_stdio(0);
	int n,k;
	cin>>n>>k;
	vector<int>v(n);
	for(int i=0;i<n;i++)cin>>v[i];
	unordered_map<int,int>mp;
	for(int i=0;i<n;i++){
		if(mp.find(v[i])==mp.end())mp[v[i]]=i;
		else{
			if(i-mp[v[i]]<=k){
				cout<<"Yes"<<'\n';
				return 1;
			}

		}

	}
	cout<<"No"<<'\n';

}