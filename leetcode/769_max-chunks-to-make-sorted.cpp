#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int maxChunksToSorted(vector<int>& arr) {
        // 第一个 chunk 必须包含 0-x, 第二个必须 x-x+1-x+2-...
        int start = 0, end = 0;
        int n = arr.size();
        vector<bool> found(n, false);

        int cnt = 0;
        while (end < n) {
            found[arr[end]] = true;

            bool flag = true;
            for (int i = start; i <= end; ++i) {
                if (found[i] == false) {
                    // cout << "in false???\n";
                    flag = false;
                    break;
                }
            }
            if (flag) {
                // cout << start << " " << end << "\n";
                cnt += 1;
                start = end + 1;
            }

            end += 1;
        }
        return cnt;
    }
};

// int main() {
//     vector<int> arr = {4, 3, 2, 1, 0};
//     Solution s;
//     cout << s.maxChunksToSorted(arr);
// }
