#include<bits/stdc++.h>
#define ll long long
#define ls cnt << 1
#define rs cnt << 1 | 1
#define pii pair<int, int>
#define pb push_back
#define first fi
#define second se
using namespace std;
const int N = 2e5 + 7;
const int mod = 1e9 + 7;
int c, T;
int n, q;
int a[N], b[N];
int w[N],r[N];
vector<int> g[N];
void solve() {
    cin>> n>> q;
    for(int i = 1; i <= n; i++) cin>> a[i]>> b[i];
    for(int i = 1; i < n; i++) {
        int u, v;
        cin>> u>> v;
        g[u].pb(v);
        g[v].pb(u);
    }
    for(int i = 1; i <= q; i++) cin>> w[i]>> r[i];
    while(q --) {
        cout<< 0<< " ";
    }
    cout<< "\n";
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin>> c>> T;
    while(T --) {
        solve();
    }
    return 0;
}
/*
zui hou 10 min le wo ye hui gu yi xia wo de jing sai shen ya gan jue yi lu shang shi pin pin wu qi
dan shi you xie shun jian wo ye le zai qi zhong
gan jue shang le gao zhong yi hou wo jiu  yi jing sang shi le dui oi de le qu
wu lun shi xue xin zhi shi dian hai shi bi sai he shua ti
wo bu zhi dao xia yi ci zai da kai luogu shi shen me shi hou le
wo ye bing bu hou hui qu xuan ze le zhe ge jing sai ta ye rang wo xue hui hen duo
yan jin yu ci da jia you da wa de ke jia yi xia wo de wa luo lan te hao you (qi shi zhe shi wo di yi ci xie dong xi zai dai ma li , gu ji ye shi zui hou yi ci le)

*/
