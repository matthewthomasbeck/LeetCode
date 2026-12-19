// Title: Find if Path Exists in Graph
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/find-if-path-exists-in-graph/

                parent[rootA] = rootB;

            } else if (rank[rootA] > rank[rootB]) {

                parent[rootB] = rootA;
            }
        };

        for (const vector<int> edge : edges) {

            unite(edge[0], edge[1]);
        }

        return find(source) == find(destination);
    }
};
