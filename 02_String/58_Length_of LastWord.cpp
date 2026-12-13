class Solution {
public:
    int lengthOfLastWord(string s) {
        int i = s.size() - 1;
        int length = 0;

        // Ignore spaces at the end
        while (i >= 0 && s[i] == ' ') {
            i--;
        }

        // Count letters in the last word
        while (i >= 0 && s[i] != ' ') {
            length++;
            i--;
        }

        return length;
    }
};