#include <queue>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        // graph[src] = {<dst, dis>, ...} 邻接表
        vector<vector<pair<int, int>>> graph(n+1);
        for (const auto& e: times) {
            int src = e[0], dst = e[1], dis = e[2];
            graph[src].push_back({dst, dis});
        }

        // 起点到各点的距离
        vector<int> diss(n+1, -1);
        diss[k] = 0;

        // 使用优先队列排序，队头永远是新找到的最短路径
        // <路径的长度, 路径的终点>
        priority_queue<pair<int, int>, vector<pair<int, int>>, std::greater<pair<int, int>>> pq;
        pq.push({diss[k], k});

        while (!pq.empty()) {
            auto [last_short, last_node] = pq.top();
            pq.pop();

            // 并非想要的最短路径（不断 push，但是没有删除旧路径长度）
            if (last_short > diss[last_node]) continue;


            for (const auto& e : graph[last_node]) {
                const auto& [dst, dis] = e;

                if (diss[dst] < 0) { // 之前的路径尚未抵达该点
                    diss[dst] = last_short + dis;
                    pq.push({diss[dst], dst});
                } else if (diss[dst] > last_short + dis) { // 新路径长度更短
                    diss[dst] = last_short + dis;
                    pq.push({diss[dst], dst});
                }
            }
        }


        int ans = 0;
        for (int i = 1; i <= n; ++i) {
            if (diss[i] < 0) {
                return -1;
            }
            ans = max(ans, diss[i]);
        }

        return ans;
    }
};



class Solution1 {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int, vector<pair<int, int>>> graph;
        for (const auto& time : times) {
            graph[time[0]].push_back({time[1], time[2]});
            // auto near = m.find(time[0]);
            // if (near != m.end()) {
            //     near->second.push_back({time[1], time[2]});
            // } else {

            // }
        }

        vector<int> dis(n+1, -1);
        vector<bool> found(n+1, false);
        dis[k] = 0;
        found[k] = true;
        int pre = k;
        for (int i = 1; i <= n; ++i) {
            for (const auto& e : graph[pre]) {
                int dst = e.first, w = e.second;

                if (found[dst]) continue;

                if (dis[dst] < 0) {
                    dis[dst] = dis[pre] + w;
                } else {
                    dis[dst] = min(dis[dst], dis[pre]+w);
                }
            }

            int ppr = pre;
            for (int i = 1; i <= n; ++i) {
                if (found[i] || dis[i] < 0) continue;

                if (pre == ppr || dis[i] < dis[pre]) {
                    pre = i;
                }
            }
            found[pre] = true;
        }

        for (int i = 1; i <= n; ++i) {
            if (!found[i]) return -1;
        }

        int ans = -1;
        for (int i = 1; i <= n; ++i) {
            ans = max(ans, dis[i]);
        }

        return (ans == 0) ? -1 : ans;
    }
};
