class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        for(char ch: s){
            mp[ch]++;
        }
        vector<pair<int,char>> arr;
        for(auto it: mp){
            arr.push_back({it.second,it.first});
        }
        sort(arr.begin(),arr.end());
        reverse(arr.begin(),arr.end());
        int ans=0;
        for(int i=k;i<arr.size();i++){
            ans+=arr[i].first;
        }
        return ans;
    }
};