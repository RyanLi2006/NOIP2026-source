#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d %d",&c,&t);
    while(t--){
        scanf("%lld %lld",&a,&b);
        if(a<b) swap(a,b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        ll p=a-b;
        ll ans=a*b/__gcd(a,b);
        for(ll g=1;g*g<=p;g++){
            if(p%g==0){
                ll xa=g-a%g;
                ll xb=g-b%g;
                if(xa==xb){
                    ans=min(ans,1ll*(a+xa)*(b+xa)/g);
                }
                xa=(p/g)-a%(p/g);
                xb=(p/g)-b%(p/g);
                if(xa==xb){
                    ans=min(ans,1ll*(a+xa)*(b+xa)/(p/g));
                }
            }
        }
        printf("%lld\n",ans);
    }
}
/*
999990000 1000000000
*/
