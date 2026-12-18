#include <unordered_map>
#include <iostream>
#include <string>
using namespace std;

// code_start

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxLength = 0;
        int left = 0;
        unordered_map<char, int> last_seen; // 上次看到 char 在 int 位置

        for (int right = left; right < s.length(); ++right) {
            char c = s[right];
            if (last_seen.find(c) != last_seen.end() // 发现重复字符
                && last_seen[c] >= left) {
                left = last_seen[c] + 1; // 移动 left 到左侧重复字符的下一个位置
            }

            last_seen[c] = right; // 及时更新
            maxLength = max(maxLength, right - left + 1); // 更新长度
        }

        return maxLength;
    }
};

// code_end

int main() {
    Solution s;
    cout << s.lengthOfLongestSubstring("abcabcbb");
}

/** first solution
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if (s.length() < 2) {
            return s.length();
        }

        int ans = 0;

        int left = 0, right = 1;
        while (right < s.length()) {
            for (int i = left; i < right; ++i) {
                if (s[i] == s[right]) {
                    ans = max(ans, right - left);
                    left = i + 1;
                    break;
                }
            }
            right += 1;
        }

        return max(ans, right - left);
    }
};
*/
