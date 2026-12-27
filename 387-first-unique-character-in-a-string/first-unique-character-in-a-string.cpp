class Solution {
public:
    int firstUniqChar(string s) {
        int n = s.size();

        unordered_map<char,int> chr;

        for(int i = 0; i < n; i++) {
            chr[s[i]]++;
        }

        for(int i = 0; i < n; i++) {
            if(chr[s[i]] == 1) {
                return i;
            }   
        }

        return -1;
    }
};