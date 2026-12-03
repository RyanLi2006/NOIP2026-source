#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll read(){
    ll x=0,f=1;int c=getchar();
    for(;!isdigit(c);c=getchar())if(c=='-')f=-1;
    for(;isdigit(c);c=getchar())x=(x<<3)+(x<<1)+(c^48);
    return x;
}
void write(ll x){
    if(x<0){putchar('-');x=-x;}
    if(x>9)write(x/10);
    putchar(x%10+'0');
}
ll a,b,x;
void solve(){
    a=read(),b=read();
    if(a>b){
        ll y=a;
        a=b,b=y;
    }
    if(b-a==1){
        write(a*b);
        puts("");
        return;
    }
    if(b%a==0){
        write(b);
        puts("");
        return;
    }
    ll dif=b-a,lcm=a*b/__gcd(a,b);
    ll bs;
    if(dif<a){
        bs=(a/dif+1)*dif;
    }
    else{
        ll r=dif/a,mx=0;
        for(ll i=1;i*i<=dif;i++){
            if(dif%i==0){
                if(i<=r)mx=max(mx,i);
                if(dif/i<=r)mx=max(mx,dif/i);
            }
        }
        bs=dif/mx;
    }
    if((b+(bs-a))%bs==0){
        write(b+(bs-a));
        puts("");
        return;
    }
    if((b+(bs-a))%dif==0){
        if((b+(bs-a))/dif*bs<lcm){
            write((b+(bs-a))/dif*bs);
            puts("");
            return;
        }
    }
    write(lcm);
    puts("");
    return;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c=read(),t=read();
    while(t--){
        solve();
    }
    return 0;
}