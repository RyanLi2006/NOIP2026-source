#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10,mod=1e9+7,base=33331;
#define int long long
typedef unsigned long long ull;
int c,T;
int n,p,a[N],ans,pw[N*N];
unordered_map<ull,bool> ma;
void dfs(){
    ull now=0;
    for(int i=1;i<=n;i++) now=now*base+a[i];
    if(ma.count(now)) return ;
    ma[now]=true;
    int s=0;
    vector<int> tmp;
    tmp.resize(n+10,0);
    for(int i=1;i<=n;i++){
        s+=a[i];
        tmp[i]=a[i];
    }
    ans+=pw[s];
    if(ans>mod) ans-=mod;
    for(int x=1;x<=n;x++){
        for(int i=x;i>=1;i--){
            a[i]=x;
            for(int j=x;j<=n;j++){
                a[j]=x;
                dfs();
            }
            for(int j=x+1;j<=n;j++) a[j]=tmp[j];
        }
        for(int i=x;i>=1;i--) a[i]=tmp[i];
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        pw[0]=1;
        for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
        for(int i=1;i<=n;i++) cin>>a[i];
        ma.clear();
        ans=0;
        dfs();
        cout<<ans<<'\n';
    }
    return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
