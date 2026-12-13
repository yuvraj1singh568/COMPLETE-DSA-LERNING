class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int sum = 0;
        int n = s.size();

        for(int i = n - 1; i >= 0; i--) {

            // Update cumulative shift
            sum = (sum+shifts[i])%26;

            // Update current character
             s[i] = 'a' + (s[i]-'a'+sum)%26;
        }

        return s;
    }
};