#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+5;
const int P=1e9+7;
ll qpow(ll base,ll expo){
    ll ret=1;
    for(;expo>0;(base*=base)%=P,expo>>=1)
        if(expo&1)(ret*=base)%=P;
    return ret;
}
int c,t,n;
ll p;
array<int,N>nw;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        map<array<int,N>,bool>mp;
        queue<array<int,N>>q;
        cin>>n>>p;
        ll sum=0,ans=0;
        for(int i=1;i<=n;i++)cin>>nw[i],sum+=nw[i];
        mp[nw]=1,q.push(nw),(ans+=qpow(p,sum))%=P;
        while(!q.empty()){
            auto u=q.front();
            q.pop();
            for(int i=1;i<=n;i++){
                int lf=0,rt=n+1;
                for(int j=i;j>=1;j--)
                    if(u[j]!=i){lf=j;break;}
                for(int j=i;j<=n;j++)
                    if(u[j]!=i){rt=j;break;}
                if(lf==0&&rt==n+1)continue;
                lf=max(lf,1),rt=min(rt,n);
                for(int l=lf;l>=1;l--)
                    for(int r=rt;r<=n;r++){
                        for(int j=1;j<=n;j++)nw[j]=u[j];
                        for(int j=l;j<=r;j++)nw[j]=i;
                        if(!mp[nw]){
                            ll s=0;
                            for(int j=1;j<=n;j++)
                                s+=nw[j];
                            mp[nw]=1,q.push(nw),(ans+=qpow(p,s))%=P;
                        }
                    }
            }
        }
        cout<<ans<<"\n";
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
