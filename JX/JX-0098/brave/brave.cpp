#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5e5+5;
struct edge{
ll a,x;
}g[maxn];
struct hero{
ll b,y,r;
}he[maxn];
int fx,fa[maxn];//0+1-
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
int c,t;
cin>>c>>t;
while(t--){
    int n,q,cnt=0;
    ll maxx=-1e9-5,minn=1e9+5;
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>g[i].a;
    }
    for(int i=1;i<=n;i++){
        cin>>g[i].x;
        maxx=max(maxx,g[i].x);
        minn=min(minn,g[i].x);
    }
    while(q--){
            memset(fa,0,sizeof fa);
        cnt++; fx=1;int cur=0;
        cin>>he[cnt].b>>he[cnt].y>>he[cnt].r;
            ll curb=he[cnt].b,cury=he[cnt].y,r=he[cnt].r;
            if(cury<=minn)
            {cur=1;}
                    if(cury>=maxx)
                        {cout<<curb; continue;}
            for(int i=1;i<=n;i++){
                if(g[i+1].x>cury&&g[i].x<cury) {
                cur=i;
                break;
                }
            }
    while(r>=0&&cury<=maxx&&cury>=minn){
        if(fx==1&&curb>=g[cur].a){
            curb+=g[cur].a;
            cury+=g[cur].x-cury;
            r-=g[cur].x-cury;cur++;
        }
        if(fx==1&&curb<g[cur].a){
            fa[cur]++;
             if(fa[cur]==2) break;
            fx=-1;r-=2*(g[cur].x-cury);
            cur--;
        }
        if(fx==-1&&curb>=g[cur].a){
            curb+=g[cur].a;
            cury-=g[cur].x-cury;
            r-=abs(g[cur].x-cury);cur--;
        }
        if(fx==-1&&curb<g[cur].a){
            fa[cur]++;
            if(fa[cur]==2) break;
    fx=1;r-=2*abs(g[cur].x-cury);
            cur++;
        }
if(r<0) curb-=g[cur].a;
    }
        cout<<curb<<" ";
    }cout<<'\n';
}
return 0;
}
