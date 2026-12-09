#include <queue>
#include <vector>
using namespace std;

class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        vector<int> vis(rooms.size(), false);

        queue<int> r;
        r.push(0);
        while (!r.empty()) {
            int avail = r.front(); r.pop();
            vis[avail] = true;

            for (int adj : rooms[avail]) {
                int u = avail, v = adj;

                if (!vis[adj])
                    r.push(adj);
            }
        }

        for (int i = 0; i < vis.size(); ++i) {
            if (!vis[i]) {
                return false;
            }
        }

        return true;
    }
};
