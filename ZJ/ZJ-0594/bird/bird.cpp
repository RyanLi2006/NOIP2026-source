#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int modd=1e9+7;
const int maxn=5010;
int c,t;
int n,p;
int a[maxn];


inline ll read(){
    ll s=0,f=1;
    char ch=getchar();
    while(ch<'0' || ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9'){
        s=(s<<3)+(s<<1)+ch-'0';
        ch=getchar();
    }
    return s*f;
}

ll quick_pow(ll base,ll a){
    ll res=1;
    while(a){
        if(a&1) res=res*base%modd;
        base=base*base%modd;
        a>>=1;
    }
    return res;
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read(),t=read();
    while(t--){
        n=read(),p=read();
        for(int i=1;i<=n;i++){
            a[i]=read();
        }
        ll ans=p+1;
        printf("%lld\n",ans);
    }
    return 0;
}