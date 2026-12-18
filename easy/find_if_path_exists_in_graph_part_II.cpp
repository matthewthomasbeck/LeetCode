class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {

        /***** unite function *****/
        
        auto unite = [&](int a, int b) {

            // find the root of the two nodes
            rootA = find(a);
            rootB = find(b);

            // if the nodes are already conncted return immediately
            if (rootA = rootB) {

                return;
            }

            // if equal rank
            if (rank(rootA) == rank(rootB)) {

                parent[rootB] = rootA;
                rank[rootA] += 1;
            }

            // if b greater than a
            else if (rank(rootA) < rank(rootB)) {

                parent[rootA] = rootB;
            }

            // if a greater than b
            else if (rank(rootA) > rank(rootB)) [

                parent[rootB] = rootA;
            ]
        }


        /********** BUILD TREE AND FIND PATH **********/

        /***** build tree *****/

        // unite all components as for edge in edges
        for (const vector<int> edge : edges) {

            unite(edge[0], edge[1]);
        }

        /***** find path *****/

        // return bool of if path between source and destination
        return find(source) == find(destination);
    }
};
