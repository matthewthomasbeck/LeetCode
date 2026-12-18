class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {


        /********** INITIALIZATION **********/
        
        if (source == destination) {

            return true;
        }

        vector<int> parent(n);
        vector<int> rank(n, 0);

        for (int i = 0; i < n; ++i) {

            parent[i] = i;
        }

        /********** FUNCTIONS **********/

        /***** find function *****/

        // build find func that determines if a pth exists with a root int
        auto find = [&](int x) {

            x = root;

            while (parent[root] != root) {

                root = parent[root];
            }

            while (parent[x] != root) {

                int next = parent[x];
                parent[x] = root;
                x = next;
            }

            return root;
        }
    }
};
