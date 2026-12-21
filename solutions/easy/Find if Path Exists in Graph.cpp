// Title: Find if Path Exists in Graph
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/find-if-path-exists-in-graph/

        auto find = [&](int x) {

            int root = x;

            while (parent[root] != root) {

                root = parent[root];
            }

            while (parent[x] != root) {

                int next = parent[x];
                parent[x] = root;
                x = next;
            }

            return root;
        };



