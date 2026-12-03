#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
ll a,b;

bool check(ll x){
    if((a-x*b)%(x-1)==0)return 1;
    return 0;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a==b){cout<<a<<"\n";continue;}
        ll t=__gcd(a,b);
        ll minn=a*b/t;
        ll ans=LLONG_MAX;
        ll r=a/b,l=2,mid;
        while(l<=r){
            mid=(l+r)>>1;
            if(check(mid)){
                l=mid+1;
                ans=min(ans,a+(a-mid*b)/(mid-1));
            }else r=mid-1;
        }
        cout<<min(minn,ans)<<"\n";
    }
    return 0;
}