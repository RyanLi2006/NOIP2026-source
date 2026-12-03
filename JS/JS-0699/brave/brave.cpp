#include <bits/stdc++.h>
#define fast (ios::sync_with_stdio(0),cin.tie(0),cout.tie(0))
#define ll long long
#define ld long double
#define ull unsigned long long
using namespace std;

bool check(ll l,ll r,ll u,ll n){
    if(r==n&&u==1)return false;
    if(l==-1&&u==0)return false;
    return true;
}

void solve(){
    ll n,q;cin>>n>>q;
    vector<ll> a(n),x(n);
    for(ll i=0;i<n;i++)cin>>a[i];
    for(ll i=0;i<n;i++)cin>>x[i];
    for(ll o=1;o<=q;o++){
        ll b,y,w;cin>>b>>y>>w;
        ll pos=lower_bound(x.begin(),x.end(),y)-x.begin();
        ll u=1,sum=0,ar=b,l=pos-1,r=pos,now=y;
        while(check(l,r,u,n)){
            if((r==n||(r!=n&&a[r]>ar))&&(l==-1||(l!=-1&&a[l]>ar)))break;
            if(u==1){
                sum+=abs(x[r]-now);
                now=x[r];
                if(sum>w)break;
                if(ar>=a[r])ar+=a[r],r++;
                else u=0;
            }
            if(u==0){
                sum+=abs(x[l]-now);
                now=x[l];
                if(sum>w)break;
                if(ar>=a[l])ar+=a[l],l--;
                else u=1;
            }
        }
        cout<<ar<<" ";
    }
    cout<<"\n";
}

signed main(){
    fast;
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c,t;cin>>c>>t;
    while(t--)solve();
    return 0;
}
