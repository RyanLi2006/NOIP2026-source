#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5+5;

int c,t,u,v,w,r,n,q;
ll ans = 0x3f3f3f3f3f3f3f3f;
int vis[N];
vector<int> g[N];
struct bomb{
    ll a,b;
}bo[N];

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin >> c >> t;
    while(t--){
        bool A=true,B = true;
        cin >> n >> q;
        for(int i = 1; i <= n; ++i) {
            cin >> bo[i].a >> bo[i].b;
            if(bo[i].a != bo[i].b) B = false;
        }
        for(int i = 1; i <= n-1; ++i) {
            cin >> u >> v,g[u].push_back(v),g[v].push_back(u);
            if(u != i) A = false;
        }
        while(q--){
            ans = 0x3f3f3f3f3f3f3f3f;
            cin >> w >> r;
        }
    }
    return 0;
}