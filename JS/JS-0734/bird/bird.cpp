#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int Mod=1e9+7;
const int N=5e3+2;
int c,n,p;
int a[N];
vector <int> cur;
ll res;
map <vector <int>,bool> mp;
ll QPow(ll a,ll b) {
    ll res=1;
    while(b) {
        if(b&1) res=res*a%Mod;
        a=a*a%Mod;
        b>>=1;
    }
    return res;
}
void Dfs(int u,int lst) {
    if(u==n+1) {
        if(mp[cur]) return ;
        mp[cur]=true;
        int sum=0;
        for(int &x:cur) sum+=x/*,cout<<x<<" "*/;
       /* cout<<"\n";*/
        //cout<<QPow(p,sum)<<"\n";

        (res+=QPow(p,sum))%=Mod;
        return ;
    }
    cur[u]=a[u];
    Dfs(u+1,lst);
    cur[u]=0;
    vector <int> tmp;
    tmp=cur;
    for(int l=lst;l<=u;l++)
        for(int r=u;r<=n;r++) {
            for(int i=l;i<=r;i++)   cur[i]=u;
            Dfs(r+1,r+1);
            cur=tmp;
        }
    return ;
}
void Solve() {
    mp.clear();
    cur.clear();
    res=0;
    cin>>n>>p;
    cur.push_back(0);
    for(int i=1;i<=n;i++)   cur.push_back(0);
    for(int i=1;i<=n;i++)   cin>>a[i];
    Dfs(1,1);
    cout<<res<<"\n";
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int t;
    cin>>c>>t;
    while(t--)  Solve();
    return 0;
}