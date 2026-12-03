#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,q,b,y,r,xx,yy,ll,rr;
bool now;
int a[500005],x[500005],s[500005],c[500005],d[500005],e[500005],f[500005];
bool cmp(int x,int y){return x>y;}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
        c[i]=a[i]-s[i-1];
        e[i]=a[i]+s[i];
        d[i]=max(d[i-1],c[i]);
    }
    for(int i=n-1;i>=1;i--) e[i]=max(e[i],e[i+1]);
    for(int i=1;i<=n;i++) cin>>x[i];
    x[n+1]=LONG_MAX;
    d[n+1]=LONG_MAX;
    while(q--){
        cin>>b>>y>>r;
        rr=lower_bound(x+1,x+n+1,y)-x;
        if(x[rr]==y){
            if(a[rr]<=b){
                b+=a[rr];
                rr++;
            }else{
                cout<<b<<" ";
                continue;
            }
        }
        ll=rr-1;
        now=1;
        while(1){
            if(b<min(a[ll],a[rr])||t<=0){
                cout<<b<<" ";
                break;
            }
            if(now==1){
                if(y>x[n]){
                    cout<<b<<" ";
                    break;
                }
                int tmp=upper_bound(d+rr,d+n+2,b-s[rr-1])-d-1;
                int tmp2=upper_bound(x+rr,x+n+2,r+y)-x-1;
                int xxxx=min(tmp,tmp2);
                r-=(x[xxxx]-y);
                y=x[xxxx];
                b+=s[xxxx]-s[rr-1];
                rr=xxxx+1;
                if(rr>n){
                    cout<<b<<" ";
                    break;
                }
                now=0;
            }
            if(now==0){
                if(y<x[0]){
                    cout<<b<<" ";
                    break;
                }
                int tmp=upper_bound(e,e+ll,b+s[ll],cmp)-e-1;
                int tmp2=upper_bound(x,x+ll,y-r)-x-1;
                int xxxx=max(tmp,tmp2);
                r-=(y-x[xxxx]);
                y=x[xxxx];
                b+=s[ll]-s[xxxx-1];
                ll=xxxx-1;
                if(ll<0){
                    cout<<b<<" ";
                    break;
                }
                now=1;
            }
        }
    }
    cout<<"\n";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>t>>t;
    while(t--)solve();
}
