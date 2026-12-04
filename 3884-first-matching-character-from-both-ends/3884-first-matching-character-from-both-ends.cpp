class Solution {
public:
    int firstMatchingIndex(string s) {
        int i=0, j=s.size()-1;
        while (i <= j){
            if (s[i] == s[j]){
                return i;
            }
            i++, j--;
        }
        return -1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna