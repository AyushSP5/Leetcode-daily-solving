class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        if (s1.length() > s2.length())
            return false;

        int count[26] = {0};

        for (int i = 0; i < s1.length(); i++) {
            count[s1[i] - 'a']++;
        }

        for (int i = 0; i <= s2.length() - s1.length(); i++) {

            int count2[26] = {0};

            for (int j = i; j < i + s1.length(); j++) {
                count2[s2[j] - 'a']++;
            }

            bool match = true;

            for (int k = 0; k < 26; k++) {
                if (count[k] != count2[k]) {
                    match = false;
                    break;
                }
            }

            if (match)
                return true;
        }

        return false;
    }
};