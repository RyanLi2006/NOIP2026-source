// I am too vegetable.
#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/hash_policy.hpp>

using namespace std;

using LL = long long;
using i128 = __int128;

void _main();

void B();

void C();

int main(){
    freopen("brave.in", "r", stdin), freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    int c, t; cin>>c>>t;
    while(t --){
        if(c >= 10 && c <= 12) B();
        else if(c >= 15 && c <= 17) C();
        else _main();
    }
    return 0;
}

const int N = 5e5 + 5;

int n, q;
LL a[N], x[N];
int nxt[N], pre[N];
bool vis[N];

void del(int x){
    int pr = pre[x], nt = nxt[x];
    pre[nt] = pr, nxt[pr] = nt;
}

void _main(){
    cin>>n>>q;
    for(int i = 1; i <= n; i ++) cin>>a[i];
    for(int i = 1; i <= n; i ++) cin>>x[i];
    while(q --){
        LL b; LL y; LL tim; cin>>b>>y>>tim;
        int v = 1;
        nxt[0] = 1, pre[n + 1] = n;
        for(int i = 1; i <= n; i ++) nxt[i] = i + 1, pre[i] = i - 1;
        int pos = lower_bound(x + 1, x + n + 1, y) - x - 1;
        fill(vis + 1, vis + n + 1, 0);
        while(tim){
            if(v > 0){
                int nw = nxt[pos];
                if(nw == n + 1 || x[nw] - y > tim){
                    tim = 0;
                    break;
                }
                tim += y - x[nw];
                pos = nw, y = x[nw];
                if(b >= a[nw]) b += a[nw], del(nw), vis[nw] = 1;
                else {
                    if(vis[nw]) break;
                    v = -1, vis[nw] = 1;
                }
                // cout<<nw<<' '<<b<<' '<<tim<<'\n';
            } else {
                int nw = pre[pos];
                if(nw == 0 || y - x[nw] > tim) {
                    tim = 0;
                    break;
                }
                tim -= y - x[nw];
                pos = nw, y = x[nw];
                if(b >= a[nw]) b += a[nw], del(nw), vis[nw] = 1;
                else {
                    if(vis[nw]) break;
                    v = 1, vis[nw] = 1;
                }
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}

LL sum[N];

void B(){
    // cout<<"cccds"<<'\n'; return ;
    cin>>n>>q;
    for(int i = 1; i <= n; i ++) cin>>a[i], sum[i] = sum[i - 1] + a[i];
    for(int i = 1; i <= n; i ++) cin>>x[i];
    while(q --){
        LL b; LL y; LL tim; cin>>b>>y>>tim;
        int v = 1;
        nxt[0] = 1, pre[n + 1] = n;
        for(int i = 1; i <= n; i ++) nxt[i] = i + 1, pre[i] = i - 1;
        int pos = lower_bound(x + 1, x + n + 1, y) - x - 1;
        fill(vis + 1, vis + n + 1, 0);
        while(tim){
            if(b > 30){
                if(v > 0){
                    LL ed = y + tim;
                    int k = upper_bound(x + 1, x + n + 1, ed) - x - 1;
                    // cout<<k<<"_--"<<pos<<'\n';
                    b += sum[k] - sum[pos];
                } else {
                    LL ed = y - tim;
                    int k = lower_bound(x + 1, x + n + 1, ed) - x;
                    b += sum[pos - 1] - sum[max(0, k - 1)];
                }
                break;
            }
            if(v > 0){
                int nw = nxt[pos];
                if(nw == n + 1 || x[nw] - y > tim){
                    tim = 0;
                    break;
                }
                tim += y - x[nw];
                pos = nw, y = x[nw];
                if(b >= a[nw]) b += a[nw], del(nw), vis[nw] = 1;
                else {
                    if(vis[nw]) break;
                    v = -1, vis[nw] = 1;
                }
            } else {
                int nw = pre[pos];
                if(nw == 0 || y - x[nw] > tim) {
                    tim = 0;
                    break;
                }
                tim -= y - x[nw];
                pos = nw, y = x[nw];
                if(b >= a[nw]) b += a[nw], del(nw), vis[nw] = 1;
                else {
                    if(vis[nw]) break;
                    v = 1, vis[nw] = 1;
                }
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}

LL mx[N];
LL pr[N];

void C(){
    cin>>n>>q;
    // LL sum = 0;
    for(int i = 1; i <= n; i ++) cin>>a[i], pr[i] = pr[i - 1] + a[i], mx[i] = max(mx[i - 1], a[i] - pr[i - 1]);
    for(int i = 1; i <= n; i ++) cin>>x[i];
    while(q --){
        LL b, y; LL tim; cin>>b>>y>>tim;
        int k = upper_bound(mx + 1, mx + n + 1, b) - mx - 1;
        int l = upper_bound(x + 1, x + n + 1, y + tim) - x - 1;
        // cout<<k<<' '<<l<<'\n';
        b += pr[min(k, l)];
        cout<<b<<' ';
    }
    cout<<'\n';
}
/*
17 1
5 1
2 4 59 4 10
1 2 3 4 5
53 0 4
*/