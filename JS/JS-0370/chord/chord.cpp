#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        if(a>b)swap(a,b);
        ll t=b-a;
        ll minn=4e18;
        for(ll i=1;i*i<=t;i++){
            if(t%i!=0)continue;
            ll d=(ll)((a-1)/i+1)*i;
            minn=min(minn,(ll)(d/i)*(ll)(d+t));
            d=(ll)((a-1)/(t/i)+1)*(ll)(t/i);
            minn=min(minn,(ll)(d/(ll)(t/i))*(d+t));
        }
        printf("%lld\n",minn);
    }
    return 0;
}
