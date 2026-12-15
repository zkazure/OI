#include <string>
#include <unordered_map>
#include <climits>

using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> window, target;
        int valid = 0, need = t.length();

        for (auto c : t) target[c] += 1;

        int left = 0;
        int bestLeft = 0, bestLen = INT_MAX;

        for (int right = 0; right < s.length(); ++right) {
            char rc = s[right];
            window[rc] += 1;
            if (window[rc] <= target[rc]) { // 必须是 <= 防止 aa 只能 +1
                valid += 1;
            }

            while (valid == need) {
                int len = right - left + 1;
                if (len < bestLen) {
                    bestLeft = left;
                    bestLen = len;
                }

                char lc = s[left];
                left += 1; // 记得步进
                // 下面两行减法的顺序至关重要
                if (window[lc] == target[lc]) valid -= 1;
                window[lc] -= 1;
            }
        }

        return bestLen == INT_MAX ? "" : s.substr(bestLeft, bestLen);
    }
};


/** 左右指针收缩的顺序影响结果
class Solution {
public:
    string minWindow(string s, string t) {
        if (t.length() > s.length()) return "";

        unordered_map<char, int> window, target;
        for (char c : t) {
            target[c] += 1;
        }
        for (char c : s) {
            window[c] += 1;
        }

        int left = 0, right = s.length()-1;
        while (left < right) {
            char lc = s[left], rc = s[right];

            if (window[lc] > target[lc]) {
                left += 1;
                window[lc] -= 1;
            } else if (window[rc] > target[rc]) {
                right -= 1;
                window[rc] -= 1;
            } else {
                break;
            }
        }

        for (auto [c, cnt] : target) {
            if (window[c] < cnt) {
                return "";
            }
        }


        return s.substr(left, right-left+1);
    }
};
*/
