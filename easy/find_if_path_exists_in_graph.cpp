class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        
        // if the end goal is current pos
        if (source == destination) {

            return true;
        }

        // set a parent vairable of the vertex in the component tree
        vector<int> parent(n);

        // set a height for a vertex starting with 0
        vector<int> rank (n, 0);

        // loop through all vertexes of population n
        for (int i = 0; i < n; ++i) {

            // set the parent of the num vertex as i (bassically asigning a pos)
            parent[i] = i;
        }

        // function to find the root of a component that contains x
        auto find = [&](int x) {

            // remember the starting point
            int root = x;

            // climb parent links until a vertex points at itself
            while (parent[root] != root) {

                root = parent[root];
            }

            // flatten every vertex so they all point to their root
            while (parent[x] != root) {

                // save the old parent before overwriting it
                int next = parent[x];

                // skip intermediate nodes
                parent[x] = root;

                // continue compression from saved origin parent
                x = next;
            }

            // return the root
            return root;
        };

        // function to merge one component with another component to find a path
        auto unite = [&](int a, int b) {

            // first endpoint
            int rootA = find(a);

            // second endpoint
            int rootB = find(b);

            // if the forest is already connected
            if (rootA == rootB) {

                // leave the forest unchanged
                return;
            }

            // if rootA less than rootB rank
            if (rank[rootA] < rank[rootB]) {

                // rootB is parent of rootA
                parent[rootA] = rootB;
            }

            // if rootA greater than rootB rank
            else if (rank[rootA] > rank[rootB]) {

                // rootA is parent of rootB
                parent[rootB] = rootA;
            }

            // if heights match
            else {

                // attach rootB under rootA
                parent[rootB] = rootA;

                // merged tree is taller than original
                rank[rootA] += 1;
            }
        };

        // loop through all components to unite them in the tree
        for (const vector<int>& edge : edges) {

            // unite two components in the tree
            unite(edge[0], edge[1]);
        }

        // return true or false if there is some path from source to destination
        return find(source) == find(destination);
    }
};
