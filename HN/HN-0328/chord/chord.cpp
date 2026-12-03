#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t;
ll a,b;
ll k;
ll ans1,ans2;
bool su(ll n){
    if(pow(sqrt(n),2)==n)return 0;
    for(ll i=2;i<sqrt(n);++i){
        if(n%i==0)return 0;
    }
    return 1;
}
void f2(ll x,ll y){
    if(x%y==0||y%x==0){
        printf("%lld",max(x,y));
        return;
    }
    f2(x+1,y+1);
}
void chord(ll x,ll y){
    if(a%b==0||b%a==0){
        printf("%lld",a);
        return;
    }
    ll del=abs(a-b);
    if(del==1){
        printf("%lld",a*b);
        return;
    }
    if(su(del)&&del<=min(a,b)){
        printf("%lld",del*2);
        return;
    }
    if(del>min(a,b)){
        f2(a,b);
    }
    else{
        ll t=min(a,b)/del;
        if(del*t<min(a,b))t+=1;
        ans1=t*(t+1)*del;
        printf("%lld",ans1);
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        chord(a,b);
        printf("\n");
    }
    return 0;
}
