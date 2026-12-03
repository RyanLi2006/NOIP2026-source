#include <bits/stdc++.h>
#define int long long
using namespace std;
int tid,T,a,b,k,ans;
int read(){
    int k=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        ch=getchar();
        if(ch=='-') f=-1;
    }
    while(ch>='0'&&ch<='9')
        k=k*10+ch-'0',ch=getchar();
    return k*f;
}
void solve(int x){
    int v=(a%x==0?0:x-a%x);
    ans=min(ans,(a+v)*(b+v)/x);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    tid=read(),T=read();
    while(T--){
        a=read(),b=read();
        if(a==b) printf("%lld\n",a);
        else{
            ans=a*b,k=abs(a-b);
            for(int i=1;i*i<=k;i++)
                if(k%i==0) solve(i),solve(k/i);
            printf("%lld\n",ans);
        }
    }
    return 0;
}