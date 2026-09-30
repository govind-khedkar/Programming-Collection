#include <bits/stdc++.h>

using namespace std;

class DSU
{
    vector<int> parent;
    vector<int> size;

public:
    DSU(int n)
    {
        parent.resize(n);

        for (int i = 0; i < n; i++)
        {
            parent[i] = i;
        }

        size.resize(n, 1);
    }

    int find(int x)
    {
        if (parent[x] == x)
            return parent[x];

        parent[x] = find(parent[x]);

        return parent[x];
    }

    void unite(int a, int b)
    {
        int root1 = find(a);
        int root2 = find(b);

        if (root1 == root2)
            return;

        if (size[root1] > size[root2])
        {
            parent[root2] = root1;
            size[root1] += size[root2];
        }
        else
        {
            parent[root1] = root2;
            size[root2] += size[root1];
        }
    }
};

int main()
{
    DSU d(5);

    d.unite(0, 1);
    d.unite(2, 3);
    d.unite(1, 3);

    return 0;
}

// Initial:
// parent = [0, 1, 2, 3, 4]
// size   = [1, 1, 1, 1, 1]

// unite(0, 1):
// Both sizes are 1, so else runs.
// parent[0] becomes 1.
// size[1] becomes 2.
//
// Tree:
//     1
//     |
//     0
//
// parent = [1, 1, 2, 3, 4]
// size   = [1, 2, 1, 1, 1]

// unite(2, 3):
// Both sizes are 1, so else runs.
// parent[2] becomes 3.
// size[3] becomes 2.
//
// Tree:
//     3
//     |
//     2
//
// parent = [1, 1, 3, 3, 4]
// size   = [1, 2, 1, 2, 1]

// unite(1, 3):
// find(1) -> 1
// find(3) -> 3
//
// Both groups have size 2.
// Else runs.
// parent[1] becomes 3.
// size[3] becomes 4.
//
// Final tree:
//
//        3
//       / \
//      2   1
//          |
//          0
//
// 4 remains separate.
//
// Final parent:
// [1, 3, 3, 3, 4]
//
// Groups:
// {0, 1, 2, 3}
// {4}