class Solution {
public:

    void reverse(string &s, int start,int end) {
        while(start < end) {
            swap(s[start],s[end]);
            start++;
            end--;
        }
    }

    string reverseStr(string s, int k) {
        int n = s.size();

        if(n < k) {
            reverse(s,0,n-1);
            return s;
        }

        // int counter = 0;
        // int start = 0;
        // int end = k-1;

        // while(counter < n) {
        //     reverse(s,start,end);
        //     counter += k ;
        //     start = start + 2*k;
        //     end = start + k - 1;
      
        // }

      
        if(n == k){
            reverse(s,0,n-1);
            return s;
        }

        int reverseVal = n / (2*k);
        int lastVal = n % (2*k);

        int start = 0;
        int end = k - 1;

        while(reverseVal > 0) {
            reverseVal--;
            reverse(s,start,end);
            start = end + k + 1;
            end = start + k - 1;
        }

        if(lastVal > 0) {
            if(lastVal < k) {
                reverse(s,start,n-1);
            }
            else {
                reverse(s,start,end);
            }
        }

        return s;


    }
};