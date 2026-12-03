#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
template<typename T>
void read(T &x){
    x=0; char c=getchar(); int f=1;
    while(c<'0'||c>'9'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    x*=f;
}
ll a,b,d,ans;
void upd(ll i){
    ll x=(a+i-1)/i*i,y=(b+i-1)/i*i;
    ans=min(ans,x*y/__gcd(x,y));
}
void work(){
    read(a); read(b);
    if(a<b) swap(a,b);
    if(a==b){
        printf("%lld\n",a);
        return;
    }
    d=a-b;
    ans=LLONG_MAX;
    for(int i=1;i*i<=d;i++)
        if(d%i==0){
            upd(i);
            upd(d/i);
        }
    printf("%lld\n",ans);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t; read(c); read(t);
    while(t--) work();
    return 0;
}