#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
typedef long long ll;
int c,t;
ll a,b;
ll gcd(ll a,ll b){
    if(b==0)return a;
    return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(a>b)swap(a,b);
        if(a==b){
            printf("%lld\n",a);
        }else{//a<b
            ll c=b-a,res=a/gcd(a,b)*b;
            for(ll i=1;i*i<=c;i++){
                if(c%i==0){
                    ll x1=i,x2=c/i;//count gcd
                    ll a1=(a-1)/x1+1;a1*=x1;
                    ll x=a1-a;res=min(res,(a+x)/gcd(c,a+x)*(b+x));
                    ll a2=(a-1)/x2+1;a2*=x2;
                    x=a2-a;res=min(res,(a+x)/gcd(c,a+x)*(b+x));
                }
            }
            printf("%lld\n",res);
        }
    }
    return 0;
}
