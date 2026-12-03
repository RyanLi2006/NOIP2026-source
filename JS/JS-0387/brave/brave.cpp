#include<bits/stdc++.h>
using namespace std;
using ll=long long;
constexpr int N=5e5+5;
int x[N],a[N];
ll c,T,n,q,b,y,R;
void solve(){
    int p=upper_bound(x+1,x+1+n,y)-x-1;
    bool f=1;
    int l=p,r=p+1;
    ll t=0;
    while(t<=R){
        if(b<a[l]&&b<a[r])break;
        if(f){
            if(r>n)break;
            t+=abs(y-x[r]);
            if(t>R)break;
            y=x[r];
            if(b>=a[r]){
                b+=a[r];
                r++;
            }
            else {
                f=!f;
            }
        }
        else{
            if(l<1)break;
            t+=abs(y-x[l]);
            if(t>R)break;
            y=x[l];
            if(b>=a[l]){
                b+=a[l];
                l--;
            }
            else {
                f=!f;
            }
        }
    }
    cout<<b<<' ';
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--){
             cin>>b>>y>>R;
             solve();
        }
        cout<<'\n';
    }
    return 0;
}
