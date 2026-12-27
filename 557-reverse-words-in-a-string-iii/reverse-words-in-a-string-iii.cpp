class Solution {
public:
    void reverse(string &s, int start,int end){
        while(start < end) {
            swap(s[start],s[end]);
            start++;
            end--;
        }
    }

    string reverseWords(string s) {
        int n= s.size();

        int start = 0;
        int end = 0;

        while(end < n) {
            while(end < n && s[end] != ' ') {
                end++;
            }

            if(s[end] == ' ') {
                reverse(s,start,end-1);
                start = end + 1;
            }

            end = end + 1;
        }

        reverse(s,start,n-1);
        return s;
    }
};