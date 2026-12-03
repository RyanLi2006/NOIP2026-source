#include<bits/stdc++.h>
#define ll long long
#define ls cnt << 1
#define rs cnt << 1 | 1
#define pii pair<int, int>
#define pb push_back
#define first fi
#define second se
using namespace std;
const int N = 5e5 + 7;
int c, T;
int n, q;
ll a[N];
ll x[N];
deque<int> dl, dr;
void clear() {
    dl.clear();
    dr.clear();
}
void solve() {
    cin>> n>> q;
    clear();
    for(int i = 1; i <= n; i++) cin>> a[i];
    for(int i = 1; i <= n; i++) cin>> x[i];
    vector<ll> ans;
    while(q --) {
        clear();
        ll b, y, r;
        cin>> b>> y>> r;
        ll id = y, att = b, sum = 0;
        bool f = true;
        int pos = upper_bound(x + 1, x + 1 + n, y) - x;
        for(int i = pos - 1; i >= 1; i--) dl.push_back(i);
        for(int i = pos; i <= n; i++) dr.push_back(i);
        while(1) {
            if(att < a[dl.front()] && att < a[dr.front()]) break;
            if(f) {
                if(dr.empty()) break;
                ll j = dr.front();
                ll dis = x[j] - id;
                if(dis + sum > r) break;
                else if(att < a[j]) {
                    sum += dis;
                    id = x[j];
                    f = false;
                    continue;
                }
                att += a[j];
                dr.pop_front();
            }else {
                if(dl.empty()) break;
                ll j = dl.front();
                ll dis = id - x[j];
                if(dis + sum > r) break;
                else if(att < a[j]) {
                    sum += dis;
                    id = x[j];
                    f = true;
                    continue;
                }
                sum += dis;
                att += a[j];
                id = x[j];
                dl.pop_front();
            }
        }
        ans.pb(att);
    }
    for(auto att : ans) cout<< att<< " ";
    cout<< "\n";
}
void solve1() {
    cin>> n>> q;
    clear();
    for(int i = 1; i <= n; i++) cin>> a[i];
    for(int i = 1; i <= n; i++) cin>> x[i];
    vector<ll> ans;
    while(q --) {
        clear();
        ll b, y, r;
        cin>> b>> y>> r;
        ll id = y, att = b, sum = 0;
        bool f = true;
        int pos = upper_bound(x + 1, x + 1 + n, y) - x;
        for(int i = pos - 1; i >= 1; i--) dl.push_back(i);
        for(int i = pos; i <= n; i++) dr.push_back(i);
        while(1) {
            if(att < a[dl.front()] && att < a[dr.front()]) break;
            if(att > 30) break;
            if(f) {
                if(dr.empty()) break;
                ll j = dr.front();
                ll dis = x[j] - id;
                if(dis + sum > r) break;
                else if(att < a[j]) {
                    sum += dis;
                    id = x[j];
                    f = false;
                    continue;
                }
                att += a[j];
                dr.pop_front();
            }else {
                if(dl.empty()) break;
                ll j = dl.front();
                ll dis = id - x[j];
                if(dis + sum > r) break;
                else if(att < a[j]) {
                    sum += dis;
                    id = x[j];
                    f = true;
                    continue;
                }
                sum += dis;
                att += a[j];
                id = x[j];
                dl.pop_front();
            }
        }
        ans.pb(att);
    }
    for(auto att : ans) cout<< att<< " ";
    cout<< "\n";
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin>> c>> T;
    while(T --) {
        if(10 <= c && c <= 12) solve1();
        else solve();

    }
    return 0;
}
/*
I saw szh_ak_all, but where is rongrong
@szh_ak_all wo men zheng ge ji fang dou qiang lie yao qiu cui geng ni de ri ji a
*/
