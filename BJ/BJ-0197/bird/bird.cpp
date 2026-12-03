#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=15;
const ll MOD=1e9+7;
int c,T,n,p,a[N],b[N];
int mx[N][N],mn[N][N];
vector<string> ans;
// cur id
ll CALC(string s){
    ll res=0;
    for(auto ch:s) res+=(ch-'0');
    return res;
}
ll POW(ll x,ll y){
    ll res=1;
    for(int i=1;i<=y;i++) res=res*x%MOD;
    return res;
}
bool CHECK(){
    memset(mx,0,sizeof(mx));
    memset(mn,0x3f,sizeof(mn));
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            mx[i][j]=max(mx[i][j-1],b[j]);
            mn[i][j]=min(mn[i][j-1],b[j]);
        }
    }
    vector<int> zs;
    for(int i=1;i<=n;i++){
        int j=a[i];
        if(j==0) zs.push_back(i);
        if(i<j){
            if(mn[i][j]<=i) return false;
        }
        if(i>j){
            if(mx[i][j]>=i) return false;
        }
    }
    int l0=zs[0],n0=*zs.end();
    if(mx[1][l0-1]>=l0) return false;
    if(mn[n0+1][n]<=n0) return false;
    for(int i=1;i<zs.size();i++){
        l0=zs[i-1],n0=zs[i];
        if(mn[l0+1][n0-1]<=l0) return false;
        if(mx[l0+1][n0-1]>=n0) return false;
    }
    return true;
}
void DFS(int x){
    if(x>n){
        if(CHECK()){
            string s;
            for(int i=1;i<=n;i++){
                if(b[i]==0) s.push_back('0'+a[i]);
                else s.push_back('0'+b[i]);
            }
            ans.push_back(s);
        }
        return;
    }
    for(int i=0;i<=n;i++){
        b[x]=i;
        DFS(x+1);
    }
}
void solve(){
    ans.clear();
    scanf("%d%d",&n,&p);
    for(int i=1;i<=n;i++) scanf("%d",&a[i]);
    DFS(1);
    sort(ans.begin(),ans.end());
    int m=unique(ans.begin(),ans.end())-ans.begin();
    ll S=0;
    for(int i=0;i<m;i++){
        string s=ans[i];
        // cout<<s<<endl;
        S=(POW(p,CALC(s))+S)%MOD;
    }
    printf("%lld\n",S);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--) solve();
    return 0;
}