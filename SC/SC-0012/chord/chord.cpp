#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf=1e18;
ll tid,T,x,y,ans=inf;
void work(ll g){
    if(y<=g){
        ll t=g-y;
        ans=min(ans,(x+t)/g*(y+t));
    } else {
        ll t=y%g;
        if(t) t=g-t;
        ans=min(ans,(x+t)/g*(y+t));
    }
    return ;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>tid>>T;
    while(T--){
        scanf("%lld%lld",&x,&y);
        if(x==y) printf("%lld\n",x);
        else {
            if(x<y) swap(x,y);
            for(ll i=1;i*i<=x-y;i++) if((x-y)%i==0) work(i),work((x-y)/i);
            printf("%lld\n",ans); ans=inf;
        }
    }
    return 0;
}