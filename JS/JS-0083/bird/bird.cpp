#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5050;
const int P = 1e9+7;
ll n,p,a[N],ans,now[N];
ll qpow(ll a,ll b){
    ll ans=1,awa=a;
    while(b){
        if(b&1) ans=ans*awa%P;
        awa=awa*awa%P;
        b >>= 1;
    }
    return ans;
}

ll xl[N],vis[N];
set<vector<int> >awa;
void dfs(int stp){
    if(stp == n+1){
        vector<int> tmp;
        for(int i = 1;i <= n;i++) tmp.push_back(now[i]);
        awa.insert(tmp);
        //cout<<"A";
        return;
    }
    vector<int> qwq;
    dfs(stp+1);
    for(int l = 1;l <= xl[stp];l++){
        for(int r = xl[stp];r <= n;r++){
            for(int k = l;k <= r;k++){
                if(vis[k]) continue;
                qwq.push_back(k);
                vis[k] = 1;
                now[k] = xl[stp];
            }
            dfs(stp+1);
            for(int k:qwq){
                vis[k] = 0;
                //if(a[k]==0) cout<<"A";
                now[k] = a[k];
            }
            qwq.clear();
        }
    }
}
void solve1(){
    ans = 0;
    cin>>n>>p;
    for(int i = 1;i <= n;i++){
        cin>>a[i];
        now[i] = a[i];
    }
    for(int i = 1;i <= n;i++) xl[i] = i;
    do{
        dfs(1);
    }while(next_permutation(xl+1,xl+n+1));
    for(vector<int> tmp:awa){
        ll sum = 0;
        for(int v:tmp){
            sum += v;
        }
        ans = (ans+qpow(p,sum)) %P;
    }
    awa.clear();
    cout<<ans<<'\n';
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;cin>>c>>T;
    while(T--){
        if(c <= 2) solve1();
    }

    return 0;
}
