class Solution {
public:
    int secondHighest(string s) {
   string digits = "";
        for (int i = 0; i < s.length(); i++) {
            if (isdigit(s[i])) {
                digits += s[i];
            }
        }

        sort(digits.begin(), digits.end(), greater<char>());

        for (int i = 1; i < digits.length(); i++) {
            if (digits[i] != digits[0]) {
                return digits[i] - '0';
            }
        }

        return -1;
    }
};