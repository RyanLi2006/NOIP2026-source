#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,a,b;
ll gcd(ll a,ll b){
    if(a==1){
        return a;
    }else if(a==0){
        return b;
    }else{
        return gcd(b%a,a);
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        ll u=gcd(a,b),u1=abs(a-b),u2=max(a,b),u3=min(a,b);
        ll w=a/u*b;
        if(u1%u3==0||u3%u1==0){
            printf("%lld\n",w);
        }else if(u3<u1){
            ll e=u1;
            for(int i=1;i<=sqrt(u1);i++){
                if(u1%i==0){
                    if(i>=u3){
                        ll o=i;
                        e=min(e,o);
                    }
                    if(u1/i>=u3){
                        e=min(e,u1/i);
                    }
                }
            }
            w=min(w,u2+e-u3);
            printf("%lld\n",w);
        }else if(u3>u1){
            ll k=u3/u1+1;
            ll e=k*u1;
            w=min(w,(e-u3+u2)*k);
            printf("%lld\n",w);
        }
    }
    return 0;
}
