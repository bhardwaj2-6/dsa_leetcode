class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;
        for(string st:arr){
            mp[st]++;
        }
        vector<string> temp;
        for(string st: arr){
            if(mp[st]==1){
                temp.push_back(st);
            }
        }
        if(k>temp.size()){
            return "";
        }
        return temp[k-1];


    }
};