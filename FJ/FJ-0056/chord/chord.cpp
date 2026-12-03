#include<iostream>
#define ll long long
using namespace std;
const int N=2e5+5;
const ll INF=1e18;
int A,B;
int fac[N];

inline int read(){
    int x=0,f=0;
    char c=getchar();
    for(;c<48||c>57;c=getchar()) f|=(c=='-');
    for(;c>=48&&c<=57;c=getchar()) x=(x<<3)+(x<<1)+c-48;
    return f==1?-x:x; 
}

void solve(){
    A=read(),B=read();
    if(A<B) swap(A,B);
    if(A==B){ printf("%d\n",A);return;}
    int tmp=A-B,idx=0;
    for(int i=1;1ll*i*i<=tmp;i++){
        if(tmp%i==0){
            fac[++idx]=i;
            if(1ll*i*i!=tmp) fac[++idx]=tmp/i;
        }
    }
    ll ans=INF;
    for(int i=1;i<=idx;i++){
        int x=fac[i];
        if(B%x==0) ans=min(ans,1ll*A*B/x);
        else{
            int t=x-B%x;
            ans=min(ans,1ll*(B+t)/x*(A+t));
        }
    }
    printf("%lld\n",ans);
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int o=read(),T=read();
    while(T--) solve();
    return 0;
}

/*

g++ chord.cpp -o chord -std=c++14 -static -O2

*/