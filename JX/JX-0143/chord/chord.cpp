#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1000000010ll;
int _,T;
ll a,b,ans;
ll gcd(ll x,ll y){
    ll yu=1;
    while(yu!=0){
        yu=x%y;
        x=y;
        if(yu!=0){
           y=yu;
        }
    }
    return y;
}
ll bl(ll x,ll y,ll Ans){
    ll XY=1ll*x*y;
    bool f=0;
    if(Ans==-1){
        Ans=XY;
    }
    for(int i=0;i<=x+y;i++){
        ll su=1ll*(a+i)*(b+i)/gcd(a+i,b+i);
        if(Ans>=su){
            Ans=su;
        }
        if(su>2ll*XY){
            return Ans;
        }
    }
    return Ans;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&_,&T);
    while(T--){
        ans=0x3f3f3f3f3f3f3f3fll;
        scanf("%lld%lld",&a,&b);
        if(a<b) swap(a,b);
        if(a-b==1){
            ans=1ll*a*b;
        }
        else if(a%b==0||a==b){
            ans=a;
        }
        else if(2ll*(a-b)>a){
            ll add=2ll*(a-b)-a;
            ll G=gcd(2ll*(a-b),b+add);
            if(G==b+add){
                ans=2ll*(a-b);
                ans=bl(a,b,ans);
            }
        }
        else{
            bl(a,b,-1);
        }
        printf("%lld\n",ans);
    }
    return 0;
}
