#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll dd(ll x,ll y){
    if(x%y==0){
        return x/y;
    }
    return x/y+1;
}
bool isp(ll x){
    for(int i=2;i*i<=x;i++){
        if(x%i==0) return 0;
    }
    return 1;
}
ll pw(ll x,ll y){
    return (long long)(pow(x,y));
}
void mn(int c){
    ll a,b;
    scanf("%lld%lld",&a,&b);
    if(a>b){
        ll t=a;
        a=b;
        b=t;
    }
    ll d=b-a;
    if(a==b){
        printf("%lld\n",a);
        return ;
    }
    if(c>=10&&c<=12){
        printf("%lld\n",a*b);
        return ;
    }
    if(c>=16&&c<=18||isp(d)){
        ll bb=dd(b,d)*d;ll aa=bb-d;
        printf("%lld\n",min(a*b/__gcd(a,b),aa*bb/__gcd(aa,bb)));
        return ;
    }
    set<ll> st;
    ll tmp=d;
    for(ll i=2;i*i<=d;i++){
        if(tmp%i==0){
            st.insert(i);st.insert(d/i);
        }
    }
    st.insert(d);
    ll ans=a*b/__gcd(a,b);ll lcm0=a*b/__gcd(a,b);
    for(auto i:st){
        ll bb=dd(b,i)*i;ll aa=bb-d;
        ans=min(ans,aa*bb/__gcd(aa,bb));
    }
    printf("%lld\n",ans);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        mn(c);
    }
    return 0;
}

