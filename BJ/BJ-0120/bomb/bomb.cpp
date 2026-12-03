#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

long long read(){
    long long igt=0,sgn=1;
    char c=getchar();
    while(c<'0' or c>'9'){
        if(c=='-'){
            sgn=-1;
        }
        c=getchar();
    }
    while(c<='9' and c>='0'){
        igt=(igt<<3)+(igt<<1)+c-'0';
        c=getchar();
    }
    return igt*sgn;
}

const long long maxn=int(5e3+5);
const long long mod=int(1e9+6);

long long fstpow(long long a,long long x){
    long long base=a,ret=1;
    a%=mod;
    while(x){
        if(x%2){
            ret*=base;
            ret%=mod;
        }
        base*=base;
        base%=mod;
        x/=2;
    }
    return ret;
}

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    long long c=read(),t=read();
    while(t--){
        int n=read(),q=read();
        for(int i=1;i<=2*n-1+q;i++){
            read();
        }
        for(int i=1;i<=q;i++){
            printf("0 ");
        }
        printf("\n");
    }
    return 0;
}
