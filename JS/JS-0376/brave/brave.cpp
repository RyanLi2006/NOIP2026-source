#include <bits/stdc++.h>
#define int long long
#define L(i, a, b) for(int i = a;i <= b;i ++ )
using namespace std;

const int N = 5e5 + 5;
struct node
{
    int mag, x;
}a[N];
bool cmp(node a, node b){return a.x < b.x;}

int b, y, r, n, q;
bool defeat[N];
int ans, cop[N];
void dfs(int brax, int i, int tim, int ok, int lose){
    if(tim > r){ans = brax; return ;}
    if(brax >= a[i].mag) brax += a[i].mag, defeat[i] = 1;
    else if(lose) {ans = brax; return ;}
    if(tim == r) {ans = brax; return ;}
    int yi = i;
    if(brax >= a[i].mag){
        defeat[i] = 1;
        i += ok;
        while(defeat[i + ok] && i <= n && i >= 1) i += ok;
        if(i == n + 1 || i == 0) {ans = brax; return ;}
        dfs(brax, i, tim + abs(a[yi].x - a[i].x), ok, 0);
    }
    else{
        ok = -ok;
        i += ok;
        while(defeat[i + ok] && i <= n && i >= 1) i += ok ;
        if(i == n + 1 || i == 0) {ans = brax; return ;}
        dfs(brax, i, tim + abs(a[yi].x - a[i].x), ok, 1);
    }
    return ;
}
void work()
{
    cin >> n >> q;
    L(i, 1, n) cin >> a[i].mag;
    L(i, 1, n) cin >> a[i].x;
    a[n + 1].x = INT_MAX;
    L(i, 1, n + 1) cop[i] = a[i].x;
    while(q -- ){
        memset(defeat, 0, sizeof(defeat));
        cin >> b >> y >> r;
        int stat = lower_bound(cop + 1, cop + 2 + n, y) - cop;
        if(stat == n + 1) {cout << b << ' '; continue;}
        // if(abs(y - a[stat].x) > r) {cout << b << ' '; continue;}
        dfs(b, stat, abs(y - a[stat].x), 1, 0);
        cout << ans << ' ';
        // cout << endl << endl;
    }
    cout << endl;
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(NULL);
    cin.tie(0), cout.tie(0);
    int NOIP, T;
    cin >> NOIP >> T;
    while(T -- ) work();
    return 0;
}