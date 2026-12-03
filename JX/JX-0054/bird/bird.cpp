#include<bits/stdc++.h>
#define ll long long
#define ls cnt << 1
#define rs cnt << 1 | 1
#define pii pair<int, int>
#define pb push_back
#define first fi
#define second se
using namespace std;
const int N = 5000 + 7;
const int mod = 1e9 + 7;
int c, T;
int n, p;
ll ans;
vector<int> a;
map<vector<int> , bool> mp;
map<int, bool> vis;
ll q_pow(ll a, ll b) {
    ll res = 1;
    while(b) {
        if(b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
void solve1() {
    cin>> n>> p;
    for(int i = 0; i < n; i++) cin>> a[i];
    if(n == 1) {
        ans += q_pow(p, a[0]);
        if(a[0] != 1) ans += q_pow(p, 1);
    }else if(n == 2) {
        ans += q_pow(p, a[0] + a[1]);
        mp[a] = true;
        ans += q_pow(p, a[0] + 2);
        ans += q_pow(p, 1 + a[0]);
        ans += q_pow(p, 4);
        ans += q_pow(p, 2);
    }else if(n == 3) {
        ll tmp = 0;
        mp.clear();
        a.resize(n);
        for(int i = 0; i < n; i++) cin>> a[i], tmp += a[i];
        ans += q_pow(p, tmp);
        mp[a] = true;
        vector<int> vt(n + 1, 0);
        for(int l1 = 1; l1 <= 3; l1 ++) {
            vt = a;
            for(int i = 0; i < l1 - 1; i++) vt[i] = 1;
            if(!mp[vt]) {
                ll num = 0;
                for(auto i : vt) num += i;
                ans += q_pow(p, num);
                mp[vt] = true;
            }
        }
        for(int l1 = 1; l1 <= 3; l1 ++) {
            vt = a;
            for(int i = l1 - 1; i >= 0; i++) vt[i] = 3;
                if(!mp[vt]) {
                ll num = 0;
                for(auto i : vt) num += i;
                ans += q_pow(p, num);
                mp[vt] = true;
            }
        }
        ans += q_pow(p, 1 + a[1] + 3);
        ans += q_pow(p, 1 + 1 + 3);
        ans += q_pow(p, 1 + 3 + 3);
        ans += q_pow(p, a[0] + 2 + a[2]);
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin>> c>> T;
    while(T --) {
        solve1();
    }
    return 0;
}
/*
wo hao xiang shi yao tui yi le ba
jin nian noip hao xiang mei you qu nian nan dan shi hou mian liang dao ti mu de bao bao li wo hao shi bu hui da a
suo yi  you da wa luo lan te ke yi lai jia wo de hao you wo shi PC de id : meiyoumengde oier   (qian mei shi zhong wen, hou mian de oier shi ying wen)
*/
