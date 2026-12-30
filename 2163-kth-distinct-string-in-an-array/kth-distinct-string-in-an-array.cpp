class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int>mp;
        string ans = "";
        for(string x : arr){
            mp[x]++;
        }
        int cnt = 0;
        for(string x : arr){
            if(mp[x]==1) cnt++;
            if(cnt==k){
                ans = x;
                break;
            }
        }
        return ans;
    }
};