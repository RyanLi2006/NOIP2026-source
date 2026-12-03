#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5,V=1e3,inf=1e18;
vector<pair<int,int>>vct;
int res=inf,a,b,cnt,prm[N];
bool f[N];

void dfs(int t,int p){
    if(t>=vct.size()){
        if(!p)return;
        int x=(a+p-1)/p*p,y=b+x-a;
        //cerr<<p<<' '<<x<<' '<<y<<'\n';
        res=min(res,x*y/__gcd(x,y));
        return;
    }
    int m=1;
    for(int j=0;j<=vct[t].second;j++){
        dfs(t+1,p*m);
        m*=vct[t].first;
    }
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=2;i<=V;i++){
        if(!f[i])prm[++cnt]=i;
        for(int j=1;j<=cnt&&prm[j]*i<=V;j++){
            f[prm[j]*i]=0;
            if(i%prm[j]==0)break;
        }
    }
    while(t--){
        res=inf;
        cin>>a>>b;
        if(a>b)swap(a,b);
        int d=b-a;
        for(int i=1;i<=cnt&&prm[i]*prm[i]<=d;i++)
            if(d%prm[i]==0){
                int c=0;
                while(d%prm[i]==0)c++,d/=prm[i];
                vct.push_back({prm[i],c});
            }
        if(d>1)vct.push_back({d,1});
        dfs(0,1);
        cout<<res<<'\n';
        while(!vct.empty())vct.pop_back();
    }
    return 0;
}