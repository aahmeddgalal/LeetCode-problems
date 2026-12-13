class Solution {
public:
    string replaceDigits(string s) {
        string alphabet = "abcdefghijklmnopqrstuvwxyz";
        string shifted = ""; 
        for (int i = 0; i < s.length(); i++) {
            if (i % 2 == 0) {
                shifted += s[i];
            } else {
                shifted += alphabet[alphabet.find(s[i - 1]) + (s[i] - '0')];
            }
        }
        return shifted;
    }
};
