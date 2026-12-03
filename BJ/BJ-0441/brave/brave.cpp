#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,q,t,c,cnt,d;
ll l,r;
//ll a[500005],x[500005];
struct mon3tr{
    ll a,x;
}mon[500005];
bool cmp(mon3tr a,mon3tr b){
    return a.x<b.x;
}
map<int,int> m,vis;
/*ll lb(ll aa){
    l=1ll,r=n;
    while(l<=r){
        if(r-l<=1ll){
            break;
        }
        ll mid=((l+r)/2ll);
        if(mon[mid].x==aa){
            l=r=mid;
            return mid;
        }
        else if(mon[mid].x<aa){
            r=mid;
        }
        else if(mon[mid].x>aa){
            l=mid;
        }
    }
    if(mon[r].x==aa){
        return r;
    }
    if(mon[l].x==aa){
        return l;
    }
    if(mon[l].x<aa&&aa<mon[r].x){
        if(d==1){
            return r;
        }
        else{
            return l;
        }
    }
}*/
int main(){
    ios::sync_with_stdio(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        m.clear();
        cin>>n>>q;
        for(ll i=1;i<=n;i++){
            cin>>mon[i].a;
        }
        for(ll i=1;i<=n;i++){
            cin>>mon[i].x;
        }
        for(ll i=1;i<=q;i++){
            vis.clear();
            ll b,y,r,yd=n+1,viss=0;d=1;
            cin>>b>>y>>r;
            //ll yd=lb(y);
            for(int j=1;j<=n;j++){
                if(mon[j].x>=y){
                    yd=j;
                    break;
                }
            }
            if(yd==n+1){
                cout<<b<<' ';
                continue;
            }
            bool dea=0;
            ll lastturn=-1;
            //r=min(r,100000ll);
            for(ll j=r;;){
                if(n-viss==0){
                        break;
                }
                if(j<abs(mon[yd].x-y)){
                    break;
                }
                j-=abs(mon[yd].x-y);
                if(n-viss==2){
                    if(dea){
                        break;
                    }
                    dea=1;
                }
                y=mon[yd].x;
                if(vis[y]){
                    yd+=d;
                    continue;
                }
                if(b>=mon[yd].a){
                    b+=mon[yd].a;
                    vis[y]=1;
                    viss++;

                }
                else{
                    d=-d;
                    if(lastturn==-1){
                        lastturn=yd;
                    }
                    else{
                        swap(lastturn,yd);
                        //if(j<abs(mon[lastturn].x-mon[yd].x)){
                         //   break;
                        //}
                        //j-=abs(mon[lastturn].x-mon[yd].x);
                    }
                    lastturn+=d;
                }
                yd+=d;
                //if(yd>=n){
//
    //                break;
  //              }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
