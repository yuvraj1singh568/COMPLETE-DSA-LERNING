class Solution {
public:
    int minDeletion(string s, int k) {
        // step ->1 count frequency
        unordered_map<char,int>mp;
        for(char c : s){
            mp[c]++;
        }
        // step->2 count distinct char
        int d = mp.size();
        if(d <= k){
            return 0;
        }
        // step ->3 store freq
        vector<int>freq;
        for(auto it:mp){
            freq.push_back(it.second);
        }
        // step->4 sort freq
        sort(freq.begin(),freq.end());
        // step-->5 delete smallest freq
        int ans = 0;
        for(int i=0 ; i<d-k;i++){
            ans += freq[i];
        }
        return ans;
    }
};