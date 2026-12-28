class Solution {
public:
    int minimumSum(int n, int k) {
        vector<int> arr;
        arr.push_back(1);
        int ans=1;
        int i=2;
        while(arr.size()<n){
            if(i>=k){
                arr.push_back(i);
                ans+=i;
                i++;
                continue;
            }
            int flag=0;
            for(int x:arr){
                if(i+x==k){
                    flag=1;
                }
            }
            if(flag==0){
                arr.push_back(i);
                ans+=i;
            }
            i++;
        }
        return ans;
    }
};