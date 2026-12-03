#include <cstdio>
#include <iostream>
#include <cstring>
#include <algorithm>
#include <vector>
#include <map>
#include <queue>

using namespace std;

typedef long long LL;

const int N = 100;
const LL MOD = (1e9 + 7);

int n, p;
vector<int> cur;
int a[N];
map<vector<int>, int> vis;


int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t;
    scanf("%d%d", &c, &t);
    while(t--){
        scanf("%d%d", &n, &p);
        for(int i = 1; i <= n; i++){
            scanf("%d", &a[i]);
        }

        int ans = 0;
        vis.clear();
        cur.resize(0);
        for(int i = 1; i <= n; i++)
            cur.push_back(a[i]);
        queue<vector<int> > q;
        q.push(cur);
        vis[cur] = 1;
        while(q.size()){
            vector<int> cur = q.front();
            q.pop();
            for(int l = 1; l <= n; l++){
                for(int x = l; x <= n; x++){
                    for(int r = x; r <= n; r++){
                        vector<int> ncur;
                        ncur = cur;
                        for(int i = l - 1; i <= r - 1; i++)
                            ncur[i] = x;
                        if(!vis[ncur]){
                            vis[ncur] = 1;
                            q.push(ncur);
                        }
                    }
                }
            }
            int S = 0;
            for(int i = 0; i < n; i++)
                S += cur[i];
            int add = 1;
            for(int i = 1; i <= S; i++){
                add = 1LL * add * p % MOD;
            }
            /*for(int i = 0; i < n; i++){
                printf("%d ", cur[i]);
            }
            printf("\n");*/
            ans += add;
            if(ans >= MOD) ans -= MOD;
        }
        printf("%d\n", ans);
    }
    return 0;
}
