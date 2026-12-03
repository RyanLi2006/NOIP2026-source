#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e2+5,mod = 1e9+7;
int c,t,n,p,nw;
vector<int> a;
bool vis[N];
map<int,int> cnt;
map<int,map<vector<int>,bool>> mp2;
void dfs(int l,vector<int> a){
    if (mp2[nw][a]) return;
    mp2[nw][a] = 1;
    if (l > n){
        int sum = 0;
        for (int i = 1;i <= n;++ i) sum += a[i];
        cnt[sum] ++;
        return;
    }
    for (int i = 1;i <= n;++ i){
        if (vis[i]) continue;
        vis[i] = 1;
        nw += 1 << i - 1;
        dfs(l + 1,a);
        for (int L = 1;L <= i;++ L){
            for (int R = i;R <= n;++ R){
                vector<int> b = a;
                for (int j = L;j <= R;++ j) b[j] = i;
                dfs(l + 1,b);
            }
        }
        vis[i] = 0;
        nw -= 1 << i - 1;
    }
}
ll ksm(ll a,ll b){
    ll ans = 1;
    while (b){
        if (b & 1) ans = ans * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return ans;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while (t --){
        mp2.clear();
        cnt.clear();
        nw = 0;
        memset(vis,0,sizeof vis);
        cin>>n>>p;
        a = vector<int>(n+1,0);
        for (int i = 1;i <= n;++ i) cin>>a[i];
        dfs(1,a);
        ll ans = 0;
        for (pair<int,int> i:cnt){
            int s = i.first,x = i.second;
            ans = (ans + 1LL * ksm(p,s) * x % mod) % mod;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
