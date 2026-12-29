class Solution {
public:
    string firstPalindrome(vector<string>& words) {
        for (const string& w : words) {
            int left = 0;
            int right = w.size() - 1;
            bool isPalin = true;
            while (left < right) {
                if (w[left] != w[right]) {
                    isPalin = false;
                    break;
                }
                left++;
                right--;
            }
            if (isPalin) {
                return w;
            }
        }
        return "";
    }
};