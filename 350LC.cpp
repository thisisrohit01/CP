class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int>mp1,mp2;
        vector<int>v;
        for(int i=0;i<nums1.size();i++){
            mp1[nums1[i]]++;
        }
        for(int i=0;i<nums2.size();i++){
            mp2[nums2[i]]++;
        }
        for(auto [key,value]:mp1){
            if(mp2.count(key)){
                int freq;
                mp1[key]<mp2[key] ? freq=mp1[key]:freq=mp2[key];
                while(freq--){
                    v.push_back(key);
                }
            }
        }
        return v;
    }
};