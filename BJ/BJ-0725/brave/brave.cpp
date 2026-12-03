#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=6e5+5;
ll a[N],x[N],v[N],su[N],n,q,sum[N];
void tC(){
    ll res=0;
    for(int i=1;i<=n;i++){
        sum[i]=sum[i-1]+x[i];
        if(res+su[i-1]>=x[i]){
            su[i]=su[i-1];
            res+=x[i];
        } else {
            su[i]=su[i-1]+(x[i]-(su[i-1]+res));
            res+=x[i];
        }
    }
    while(q--){
        ll d,y,r;
        cin>>d>>y>>r;
        ll l1=upper_bound(su+1,su+n+1,d)-a-1;
        ll l2=upper_bound(a+1,a+n+1,y+r)-a-1;
        if(min(l1,l2)<=0) cout<<d<<" ";
        else cout<<sum[min(l1,l2)]<<" ";
    }
    cout<<"\n";
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll C,T; cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(ll i=1;i<=n;i++) cin>>x[i];
        for(ll i=1;i<=n;i++) cin>>a[i];
        if(15<=C && C<=17){
            tC();
            continue;
        }
        ll d,y,r;
        while(q--){
            for(ll i=1;i<=n;i++) v[i]=0;
            cin>>d>>y>>r;
            if(y>a[n]){
                cout<<d<<" ";
                continue;
            }
            ll t=upper_bound(a+1,a+n+1,y)-a;
            ll s=t-1,tw=1,la=y;
            while(r>0){
                if(tw==1){

                    while(d>=x[t] && t<=n){
                        r-=(a[t]-la);
                        if(r<0) break;
                        la=a[t];
                        d+=x[t];
                        t++;
                    }
                    r-=(a[t]-la),la=a[t];
                    // cout<<r<<"\n";
                    if(t>n || r<=0) break;
                    if(d<x[t] && v[t]==0) v[t]=1;
                    else if(d<x[t] && v[t]==1) break;
                } else{
                    while(d>=x[s] && s>=1){
                        r-=abs(a[s]-la);
                        // cout<<r<<"\n";
                        la=a[s];
                        if(r<0) break;
                        // cout<<x[s]<<"\n";
                        d+=x[s];
                        s--;
                    }
                    r-=abs(a[s]-la),la=a[s];
                    // cout<<r<<"\n";
                    if(s<1 || r==0) break;
                    if(d<x[s] && v[s]==0) v[s]=1;
                    else if(d<x[s] && v[s]==1) break;
                }
                tw=1-tw;
            }
            cout<<d<<" ";
        }
        cout<<"\n";
    }
    ll res=(ll)(672725037-407132484);
    // cout<<res<<"\n";
    return 0;
}