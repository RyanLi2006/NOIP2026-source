#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll a,ll b){
    if(!b)return a;
    return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        ll a,b;
        scanf("%lld%lld",&a,&b);
        if(abs(a-b)==1){
            ll lcm=a/gcd(a,b)*b;
            printf("%lld\n",lcm);
        }else if(a==b){
            printf("%lld\n",a);
        }else if(a==1 || b==1){
            printf("%lld\n",max(a,b));
        }else{
            if(a>b)swap(a,b);
            if(b%a==0){
                printf("%lld\n",b);
                continue;
            }
            ll d=b-a;
            ll ans=a/gcd(a,b)*b;
            vector<ll> vc;
            for(ll i=2; i*i<=d; i++){
                if(d%i==0){
                    if(d/i!=i)vc.push_back(d/i);
                    vc.push_back(i);
                }
            }
            sort(vc.begin(),vc.end());
            for(auto i:vc){
                if(i>=a){
                    ll x=i-a;
                    ll lcm=(a+x)/gcd(a+x,b+x)*(b+x);
                    ans=min(ans,lcm);
                }
            }
            for(ll i=a/d; i*d<=1e18; i++){
                if(i*d>=a){
                    ll x=i*d-a;
                    ll lcm=(a+x)/gcd(a+x,b+x)*(b+x);
                    ans=min(ans,lcm);
                    printf("%lld\n",ans);
                    break;
                }
            }
        }
    }
    return 0;
}
