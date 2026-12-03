#include <iostream>
#include <algorithm>
#include <vector>
#include <cstring>

using namespace std;

const int N = 2 * 1e5 + 9;

struct Bo {

    int base;
    int high;
};
int n = 0;
int q = 0;
Bo a[N] = {};
vector<int> G[N];
int no[N] = {};
int genG[N][3] = {};
int w = 0;
int r = 0;
bool OK[N] = {};
int pa[N] = {};
int start = 0;

void DFS (int id, int path, int res) {
//    cout << "->" << id;

    if (path == r + 1) {
//        cout << endl;
        return ;
    }
    for (int i = 1; i <= n; i++) {
        if (G[id][i]) {
            DFS(G[id][i], path+1, res + no[i]);
            pa[start] = max(res, pa[start]);
        }
    }
}

void Core() {

    for (int i = 1; i <= n; i++) {
        memset(pa, 0, sizeof pa);
        memset(OK, 0, sizeof OK);
        start = i;
        DFS(i, 0, 0);
    }
//    for (int i = 1; i <= n; i++) {
//        cout << pa[i] << endl;
//    }
//    cout << endl;
}

int main () {

    ios::sync_with_stdio(0);
    cin.tie(0);

    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    int c, t;
    cin >> c >> t;
    while (t--) {

        //gen
        n = 0;
        q = 0;

        cin >> n >> q;
        for (int i = 1; i <= n; i++) {
            cin >> a[i].base >> a[i].high;
        }
        for (int i = 0; i < n; i++) {
            int u, v;
            cin >> u >> v;
            //genG[i][0]->u, [i][1]->v

            no[u]++;
            genG[i][0] = u;
            no[v]++;
            genG[i][1] = v;
        }
        for (int i = 0; i < q; i++) {
            cin >> w >> r;
            //gen
            for (int j = 0; j < n; j++) {
                G[j].clear();
            }
            for (int j = 0; j < n; j++) {
                G[genG[j][0]].push_back(genG[j][1]);
                G[genG[j][1]].push_back(genG[j][0]);
            }
            Core();
            cout << 0 << " ";
        }
        cout << endl;
    }

    return 0;
}
