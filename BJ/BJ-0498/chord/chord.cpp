#include<bits/stdc++.h>
#define rep(i,a,b) for(long long (i)=(a);(i)<=(b);(i)++)
#define req(i,a,b) for(long long (i)=(a);(i)>=(b);(i)--)
#define ll long long
#define ull unsigned ll
using namespace std;
ll a,b,c,t;
ll ef(ll now){
    ll L=1,R=now,ans=1;
    while(L<=R){
        ll mid=(L+R)/2;
        if(mid*mid<=now){
            L=mid+1;
            ans=mid;
        }
        else R=mid-1;
    }
    return ans;
}
ll calc(ll delta,ll a,ll b){
    if(a%delta==0)return a/delta*b;
    ll tmpa=(a/delta+1)*delta,tmpb=(b/delta+1)*delta;
    return tmpa/delta*tmpb;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL),cout.tie(NULL);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    rep(_,1,t){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        ll tmp=b-a,maxn=ef(tmp),ans=1e18;
        rep(i,1,maxn){
            if(tmp%i==0){
                ans=min(ans,calc(i,a,b));
                ans=min(ans,calc(tmp/i,a,b));
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}