class Solution {
public:
    bool checkIfPangram(string sentence) {
        if(sentence.length()<26){
            return false;
        }
        vector<bool> seen(26, false);
        int count = 0;
        
        for (char c : sentence) {
            int index = c - 'a';
            if (!seen[index]) {
                seen[index] = true;
                count++;
                if (count == 26) return true;
            }
        }
        
        return false;
    }
};