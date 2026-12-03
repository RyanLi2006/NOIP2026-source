#include<bits/stdc++.h>
using namespace std;
long long read(){
    long long x=0;
    int f=1;
    char c=getchar();
    while((c<'0'||c>'9')&&c!='-')c=getchar();
    if(c=='-'){
        f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=(x<<1)+(x<<3)+c-48;
        c=getchar();
    }
    return x*f;
}
int T;
long long a,b,ans,k,tmp;
void solve(long long x){
    tmp=b/x*x;
    if(tmp<b){
        tmp+=x;
    }
    ans=min(ans,tmp*(a+tmp-b)/x);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    read();
    T=read();
    while(T--){
        ans=1e18;
        a=read();
        b=read();
        if(a>b)swap(a,b);
        k=b-a;
        if(k==0){
            printf("%lld\n",a);
            continue;
        }
        for(long long i=1;i*i<=k;i++){
            if(k%i==0){
                solve(i);
                solve(k/i);
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
