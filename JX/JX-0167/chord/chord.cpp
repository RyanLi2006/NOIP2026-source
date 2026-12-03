#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll read(){
    ll res=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        res=10*res+ch-'0';
        ch=getchar();
    }
    return res*f;
}
void out(ll x){
    if(x<0){
        x=-x;
        putchar('-');
    }
    if(x>=10)out(x/10);
    putchar(x%10+'0');
}
ll c,t,a,b,ans;
int p[4005],cnt=0;
bool nop[100000];
ll gcd(ll a,ll b){
    if(!b)return a;
    return gcd(b,a%b);
}
ll lcm(ll a,ll b){
    return a/gcd(a,b)*b;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    for(int i=2;i*i<1000000000;i++){
        if(nop[i])continue;
        for(int j=i*2;j<100000;j+=i)nop[j]=1;
        p[++cnt]=i;
    }
    c=read();
    t=read();
    while(t--){
        a=read();
        b=read();
        if(a>b)swap(a,b);//1<=a<=b
        ll d=b-a;
        if(a==b){
            out(a);
            putchar('\n');
            continue;
        }
        if(a==1){
            out(b);
            putchar('\n');
            continue;
        }
        if(d==1){
            out(a*b);
            putchar('\n');
            continue;
        }
        ll k1;
        if(a<=d){
            k1=1;
        }
        else {
            k1=(a-d-1)/d+2;
        }
        ans=min(a*b,k1*(k1+1)*d);
        if(k1!=1){
            out(ans);
            putchar('\n');
            continue;
        }
        bool dpop=1;
        for(int i=1;i<=cnt&&p[i]*p[i]<=d;i++){
            if(d%p[i]==0){
                dpop=0;
                break;
            }
        }
        if(dpop){
            ans=min(ans,2*d);
            out(ans);
            putchar('\n');
            continue;
        }
        for(int i=d/a;i>=1;i--){
            if(d%i==0){
                ans=min(ans,d/i*(i+1));
                out(ans);
                putchar('\n');
                break;
            }
        }
    }
    return 0;
}

