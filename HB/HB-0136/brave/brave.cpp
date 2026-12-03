#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
#define fo(i, a, b) for (int i=(a); i <= (b); i++)
#define pii pair<int,int>
#define enter putchar('\n')
#define pb push_back
#define rd read()
const int N = 6e5+7, M = 2e5+7, INF = 0x3f3f3f3f;
const ll llINF = 0x3f3f3f3f3f3f3f3f;
int read() {
    int x=0, f=1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f=-1; ch = getchar();}
    while (ch >= '0'&& ch <='9') {x=x*10+ch-'0'; ch = getchar();}
    return x*f;
}
/*
ls
cd ~/Desktop/HB-0136/brave
g++ brave.cpp -o brave -std=c++14 -O2 -Wall
time ./brave
cd ~/Desktop/HB-0136/brave
diff -b brave.out brave.ans
*/
struct Challen{
    ll b, y, r;
}ques[N];
int c;
int n, q;
int a[N], x[N];

void Input() {
    n = rd, q = rd;
    fo (i, 1, n) a[i] = rd;
    fo (i, 1, n) x[i] = rd;
    fo (i, 1, q) {
        ll b = rd, y=rd, r=rd;
        ques[i] = {b, y, r};
    }
}

void Output() {

}
int vis[N];
void solve() {
    Input();
    fo (i, 1, q) {
        Challen u = ques[i];
        fo (i, 1, n) vis[i] = 0;
        ll b = u.b, y=u.y, r = u.r;
        int st = y; bool dir = 1; // 1:zheng, 0: fu
        // int timer = 0;
        while (r > 0) {
            // timer++;
            // if (timer >= 100) {
            //     puts("TLE!!!!!!!!!!!!!");
            //     break;
            // }
            // enter;
            // puts("vis:");
            // fo (i, 1, n) {
            //     printf("%lld ", vis[i]);
            // }
            // enter;
            // printf("start:\nb:%lld  st:%lld  r:%lld  dir:%lld\n", b, st, r, dir);
            int nxt;
            if (dir) {
                nxt = lower_bound(x+1, x+n+1, st+1)-x;
            } else {
                nxt = lower_bound(x+1, x+n+1, st-1)-x-1;
            }
            // printf("nxt:%lld\n", nxt);
            int time_road;
            
            if (nxt == n+1 || nxt == 0) {
                // puts("OUT OF RANGE");
                time_road = llINF;
            }
            else time_road = abs(x[nxt]-st);
            // printf("time_r: %lld\n", time_road);
            if (time_road == llINF || r-time_road < 0) break;
            int kill_mon = a[nxt];
            // printf("kill_mon:%lld\n", kill_mon);
            if (vis[nxt] == 0 || vis[nxt] == 2) {
                if (kill_mon <= b) {
                    b += kill_mon;
                    vis[nxt] = 1;
                }
                else {
                    // puts("YOU LOSE");
                    dir = !dir;
                    if (vis[nxt] == 2) {
                        // puts("FAILED");
                        break;
                    }
                    vis[nxt] = 2;
                }
            }
            st = x[nxt];
            r -= time_road;
            // printf("finish:\nb:%lld  st:%lld  r:%lld  dir:%lld\n", b, st, r, dir);
        }
        // printf("!!!!!!!!!!!!!!!! ANSWER:%lld \n", b);
        printf("%lld ", b);
    }
    enter;

    Output();
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    c =rd; int t=rd;
    while (t--) solve();
    return 0;
}