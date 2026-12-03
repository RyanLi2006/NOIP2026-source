#include<bits/stdc++.h>
using namespace std;
#define vi vector<int>
#define eb emplace_back
const int N=5009,mod=1e9+7;
int c,t,n,p,a[N];
int qp(int x,int y){int ret=1;for(;y;y>>=1,x=1ll*x*x%mod)if(y&1)ret=1ll*ret*x%mod;return ret;}
map<vi,bool>mp;queue<vi>q;
int main(){
    freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        vi v0;for(int i=1;i<=n;i++)cin>>a[i],v0.eb(a[i]);
        q.push(v0),mp[v0]=1;
        while(!q.empty()){
            vi vv=q.front();q.pop();
            for(int i=1;i<=n;i++)for(int l=1;l<=i;l++){
                vi tmp=vv;
                for(int j=l;j<=n;j++){
                    tmp[j-1]=i;
                    if(j>=i)mp.count(tmp)||(q.push(tmp),mp[tmp]=1,1);
                }
            }
        }int ans=0;
        for(auto[v,b]:mp){
            int s=0;
            for(int j:v)s+=j;
            ans=(ans+qp(p,s))%mod;
        }cout<<ans<<'\n';
        mp.clear();
    }
    
    return 0;
}