#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
ll cid,T,n,q,a[N],x[N],s[N],d[N],w,p,t;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>cid>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        if(10<=cid&&cid<=12){
            for(int i=1;i<=n;i++){
                s[i]=s[i-1]+a[i];
            }
            while(q--){
                cin>>w>>p>>t;
                ll f=1,fl=0,l,r;
                ll o=lower_bound(x+1,x+n+1,p)-x;
                t-=x[o]-p;
                p=o;
                l=o-1,r=o;
                while(1<=p&&p<=n&&t>=0&&fl<3){
                    if(w>=30){
                        if(f==1){
                            ll up=upper_bound(x+1,x+n+1,x[p]+t)-x-1;
                            w+=s[up]-s[p-1];
                        }else{
                            ll dn=lower_bound(x+1,x+n+1,x[p]-t)-x;
                            w+=s[p]-s[dn-1];
                        }
                        break;
                    }
                    //cout<<p<<' '<<l<<' '<<r<<"\n";
                    ll nxt=p+f;
                    if(w>=a[p]){
                        w+=a[p];
                        fl=0;
                        l=min(nxt,l);
                        r=max(nxt,r);
                    }else{
                        f=-f;
                        if(f==1) nxt=r;
                        else nxt=l;
                        fl++;
                    }
                    t-=abs(x[p]-x[nxt]);
                    p=nxt;
                }
                cout<<w<<' ';
            }
            cout<<"\n";
            continue;
        }
        if(15<=cid&&cid<=17){
            d[0]=-1e18;
            for(int i=1;i<=n;i++){
                s[i]=s[i-1]+a[i];
                d[i]=max(d[i-1],a[i]-s[i-1]);
            }
            while(q--){
                cin>>w>>p>>t;
                ll up=upper_bound(x+1,x+n+1,p+t)-x-1,ed=upper_bound(d+1,d+n+1,w)-d-1;
                w+=s[min(up,ed)];
                cout<<w<<' ';
            }
            cout<<"\n";
            continue;
        }
        while(q--){
            cin>>w>>p>>t;
            ll f=1,fl=0,l,r;
            ll o=lower_bound(x+1,x+n+1,p)-x;
            t-=x[o]-p;
            p=o;
            l=o-1,r=o;
            while(1<=p&&p<=n&&t>=0&&fl<3){
                //cout<<p<<' '<<l<<' '<<r<<"\n";
                ll nxt=p+f;
                if(w>=a[p]){
                    w+=a[p];
                    fl=0;
                    l=min(nxt,l);
                    r=max(nxt,r);
                }else{
                    f=-f;
                    if(f==1) nxt=r;
                    else nxt=l;
                    fl++;
                }
                t-=abs(x[p]-x[nxt]);
                p=nxt;
            }
            cout<<w<<' ';
        }
        cout<<"\n";
    }
    return 0;
}
