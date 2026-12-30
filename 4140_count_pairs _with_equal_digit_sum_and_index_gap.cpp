#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        unordered_map<int,int>mp;
        int j=-1*d;
        long long count=0;
        for(int i=0;i<n;i++){
            if(j>=0){
                mp[digit_sum(nums[j])]++;
            }
            if(mp.count(digit_sum(nums[i])))count+=mp[digit_sum(nums[i])];
            j++;
        }
        return count;
    }
    int digit_sum(int num){
        int sum=0;
        while(num>0){
            sum+=num%10;
            num/=10;
        }
        return sum;
    }
};
int main(){
	int n,d;
	cin>>n>>d;
	vector<int>v(n);
	for(int i=0;i<n;i++)cin>>v[i];
	Solution sol;
	long long ans=sol.countPairs(v,d);
	cout<<ans;
}