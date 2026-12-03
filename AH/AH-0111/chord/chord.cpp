#include<bits/stdc++.h>
using namespace std;
#define gc() getchar_unlocked()
template<typename TP>
inline TP read(){
    TP f=1,x=0;char ch=gc();
    while(ch<'0' || ch>'9'){if(ch=='-')f=-1;ch=gc();}
    while(ch>='0' && ch<='9') x=x*10+(ch^48),ch=gc();
    return f*x;
}
typedef long long ll;
const int N=1e5+5;
int casenum,T;
ll a,b,ans;
ll gcd(ll x,ll y){
    if(y==0) return x;
    return gcd(y,x%y);
}
bool is_prime(ll k){
	if(k==1) return 0;
    if(k==2) return 1;
    if(k%2==0) return 0;
    if(k==3 || k==5 || k==7 || k==11 || k==13) return 1;
    for(ll x=3;x*x<=k;x+=2){
        if(k%x==0) return 0;
    }
    return 1;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    casenum=read<int>(),T=read<int>();
    while(T--){
        a=read<ll>(),b=read<ll>();
        if(b<a) swap(a,b);
        ll k=b-a;
        if(b%a==0) ans=b;
        else if(k==1) ans=a*b;
        else if(is_prime(k)) ans=k*(b/k+(b%k!=0));
        else if(a>k){
            ll x=k-a%k;
            ans=(a+x)/gcd(a+x,b+x)*(b+x);
        }
        else{
            ans=a/gcd(a,b)*b;
            for(ll x=1;x<=k;x++){
                if((b+x)%(a+x)==0){
                    ans=b+x;break;
                }
                ans=min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
