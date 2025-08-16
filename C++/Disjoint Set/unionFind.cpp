/*
*
*
Weighted, Quick Union With Path Compression.
*
*
*/

#include <iostream>
using namespace std;

class UnionFind {
    private:
        int *parent, *size;

        int root(int x) {
            while(x != parent[x]) { 
                parent[x] = parent[parent[x]]; // Path Compression
                x = parent[x]; }
            return x;
        }

    public:
        UnionFind(int n) {
            parent = new int[n], size = new int[n];
            for(int i = 0; i < n; i++) { size[i] = 1; parent[i] = i; }
        }

        void Union(int x, int y) {
            int px = root(x), py = root(y);
            if(px == py) return;
            if(size[px] < size[py]) { parent[px] = py; size[py] += size[px]; }
            else                    { parent[py] = px; size[px] += size[py]; }
        }

        bool Find(int x, int y) {
            return root(x) == root(y);
        }

};

int main() {
    UnionFind obj(5);
    obj.Union(1, 3);
    obj.Union(0, 4);
    obj.Union(3, 4);
    cout<<obj.Find(0, 1);
    return 0;
}