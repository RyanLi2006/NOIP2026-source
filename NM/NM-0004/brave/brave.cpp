#include<bits/stdc++.h>
#define ll long long
using namespace std;
pair<ll,ll> a[1000005];
ll aa[1000005];
ll sl[1000005];
ll sr[1000005];
struct Node{
    ll x,nul;
    ll pre,nxt;
    ll tnxt,tpre;
};
Node node[1000005];
int gzh[1000005];
bool fa[1000005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c,t;scanf("%lld%lld",&c,&t);
    while(t--){
        ll n,q;scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i].second);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i].first);
        }
        sort(a+1,a+n+1);
        for(int i=1;i<=n;i++){
            gzh[i]=a[i].first;
            node[i].pre=i-1;
            node[i].nxt=i+1;
            node[i].x=a[i].first;
            node[i].nul=a[i].second;
        }
        while(q--){
            ll b,pos,tt;scanf("%lld%lld%lld",&b,&pos,&tt);
            //for(int i=1;i<=n;i++)cout<<gzh[i]<<" ";
            if(lower_bound(gzh+1,gzh+n+1,pos)-gzh>n){
                printf("%lld ",b);
                continue;
            }
            ll be=lower_bound(gzh+1,gzh+n+1,pos)-gzh;
            //cout<<be<<"PPP"<<endl;
            ll l,r;
            l=1,r=n;
            for(int i=be;i<=be+1005;i++)node[i].tnxt=node[i].nxt,node[i].tpre=node[i].pre,fa[i]=false;
            for(int i=be;i>=max(l,be-1005);i--)node[i].tnxt=node[i].nxt,node[i].tpre=node[i].pre,fa[i]=false;
            tt-=node[be].x-pos;
            ll to=1;
            while(tt>=0){
                //cout<<"HHH"<<be<<" "<<b<<" "<<tt<<node[be].nul<<endl;
                if(b>=node[be].nul){
                    b+=node[be].nul;
                    node[node[be].tnxt].tpre=node[be].tpre;
                    node[node[be].tpre].tnxt=node[be].tnxt;
                    if(to==1){
                        if(be==n)break;
                        tt-=node[node[be].tnxt].x-node[be].x;
                        be=node[be].tnxt;
                    }
                    else{
                        if(be==1)break;
                        tt-=node[be].x-node[node[be].tpre].x;
                        be=node[be].tpre;
                    }
                }
                else{
                    if(to==1){
                        to=0;
                        tt-=node[be].x-node[node[be].tpre].x;
                        be=node[be].tpre;
                    }
                    else{
                        if(fa[be])break;
                        fa[be]=1;
                        to=1;
                        tt-=node[node[be].tnxt].x-node[be].x;
                        be=node[be].tnxt;
                    }
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
