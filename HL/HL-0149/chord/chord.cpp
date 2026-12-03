#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
ll c,t,a,b;
ll gcd(ll x,ll y){
    if(y==0){
        return x;
    }
    return gcd(y,x%y);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(a>b)
            swap(a,b);
        ll w=b-a,ans=a*b;
        for(ll x=1;x<=w/x;x++){
            if(w%x==0){
                ll aa,bb;
                if(b%x==0){
                    bb=b;
                }
                else{
                    bb=(b/x+1)*x;
                }
                aa=a+bb-b;
                ll g=gcd(aa,bb);
                ans=min(ans,(aa)/g*(bb));
                //cout<<ans<<" "<<x<<" "<<aa<<" "<<bb<<"\n";
                ll y=w/x;
                if(b%y==0){
                    bb=b;
                }
                else{
                    bb=(b/y+1)*y;
                }
                aa=a+bb-b;
                g=gcd(aa,bb);
                ans=min(ans,(aa)/g*(bb));
                //cout<<ans<<" "<<y<<" "<<aa<<" "<<bb<<"\n";
            }
        }
        if(a==b)
            ans=a;
        printf("%lld\n",ans);
    }
    return 0;
}

