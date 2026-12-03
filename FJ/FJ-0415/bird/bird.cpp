#include<bits/stdc++.h>

using namespace std;

typedef long long ll;

const int N = 5009, P = 1e9+7;
const int N2 = 109;

int Tid;
int n;
ll bs, pb[N], spb[N];
int a[N];
set<vector<int> > ss;

void dfs(vector<int> st){
    if(ss.find(st) != ss.end()) return ;
    ss.insert(st);
    vector<int> tp;
    for(int i = 1; i <= n; i++){
        for(int j = i; j <= n; j++){
            for(int k = j; k <= n; k++){
                tp = st;
                for(int l = i; l <= k; l++){
                    // cerr<<l-1;
                    tp[l-1] = j;
                }
                dfs(tp);
            }
        }
    }
}

int main(){

    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    int T = 0;
    scanf("%d%d", &Tid, &T);
    while(T--){
        ss.clear();
        scanf("%d%lld", &n, &bs);
        for(int i = 1; i <= n; i++){
            scanf("%d", &a[i]);
        }
        spb[0] = pb[0] = 1;
        for(int i = 1; i < N; i++) pb[i] = pb[i-1] * bs % P;
        vector<int> tp(n);
        for(int i = 1; i <= n; i++){
            tp[i-1] = a[i];
        }
        dfs(tp);
        long long ans = 0;
        for(vector<int> i : ss){
            ll tt = 1;
            for(int j : i){
                (tt *= pb[j]) %= P;
                // printf("%d ", j);
            }
            // puts("");
            (ans += tt) %= P;
        }
        printf("%lld\n", ans);
    }

    return 0;
}