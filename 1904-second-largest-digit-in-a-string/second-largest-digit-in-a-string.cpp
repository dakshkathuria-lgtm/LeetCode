class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        unordered_set<int> st;
        int maxi = INT_MIN, smaxi = INT_MIN;
        for(int i=0;i<n;i++){
            if(s[i]>='0' and s[i]<='9') st.insert(s[i]-'0');
        }
        if (st.size()<=1) return -1;
        else{
            for(int x : st){
                if(x > maxi) maxi = x;
            }
            for(int x : st){
                if(x > smaxi and x!=maxi) smaxi = x;
            }
        }
        return smaxi;
    }
};