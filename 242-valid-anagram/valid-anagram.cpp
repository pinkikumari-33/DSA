class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> count1(26,0);
        vector<int> count2(26,0);

        int n1= s.size();
        int n2= t.size();

        for(int i = 0; i < n1; i++) {
            count1[s[i] - 'a']++;
        }

        for(int i = 0; i < n2; i++) {
            count2[t[i] - 'a']++;
        }


        for(int i = 0; i < 26; i++) {
            if(count1[i] != count2[i]) return false;
        }

        return true;
    }
};