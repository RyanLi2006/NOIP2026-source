#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5009, Q = 1e9 + 7;
ll n, p;
int a[N];
ll ans, powp[N * N];
unordered_map<string, int> vis;
void bfs(string s){
    vis[s] = 1;
    ll sum = 0;
    for(char c : s) sum += c - '0';
    (ans += powp[sum]) %= Q;
    for(int l = 1; l <= n; l++){
        for(int r = l; r <= n; r++){
            for(int x = l; x <= r; x++){
                string s1 = s;
                for(int i = l; i <= r; i++) s1[i - 1] = x + '0';
                if(vis[s1]) continue;
                bfs(s1);
            }
        }
    }
}
void slv(int cid){
    scanf("%lld%lld", &n, &p);
    powp[0] = 1;
    for(int i = 1; i <= n * n; i++) powp[i] = powp[i - 1] * p % Q;
    for(int i = 1; i <= n; i++) scanf("%d", &a[i]);
    string s = "";
    for(int i = 1; i <= n; i++) s += a[i] + '0';
    ans = 0;
    bfs(s);
    printf("%lld\n", ans);
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int cid, T;
    scanf("%d%d", &cid, &T);
    while(T--) slv(cid);
    fclose(stdin);
    fclose(stdout);
    return 0;
}