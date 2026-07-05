#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while(t--){
		int n,k;
		cin>>n>>k;
		vector<int>v(n);
		for(int i=0;i<n;++i)cin>>v[i];
		sort(v.begin(),v.end());
		int best=1;
		int count=1;
		for(int i=1;i<n;++i){
			if((v[i]-v[i-1])<=k)count++;
			else{
				best=max(best,count);
				count=1;
			}
		}
		best=max(best,count);
		cout<<n-best<<'\n';
	}
}
//accepted