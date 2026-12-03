#include<bits/stdc++.h>
using namespace std;
#define int long long 

inline int read(){
    int a=0,s=1;
    char d=getchar_unlocked();
    while(!isdigit(d)){
        if(d=='-') s=-1;
        d=getchar_unlocked();
    }
    while(isdigit(d)){
        a=(a<<1)+(a<<3)+d-48;
        d=getchar_unlocked();
    }
    return a*s;
}

int ksm(int a,int s,int mod){
    int base=a,d=s,ans=1;
    while(d){
        if(d&1) ans=ans*base%mod;
        d=d>>1;
        base=base*base%mod;
    }
    return ans;
}

int a,p,s;
int x[100000],ans;

signed main(){
    // freopen("bird.in","r",stdin);
    // freopen("bird.out","w",stdout);
    int c=read(),T=read(),ans;
    while(T--){
        ans=0;
        a=read(),p=read();
        for(int i=1;i<=a;i++)x[i]=read();
        s=a*(a+1)/2;
        for(int i=a;i<s;i++){
            x[i]=i-a+1;
        }x[s]=x[s-1]-1;x[s+1]=x[s-1];
        for(int i=s+2;i<=a*a;i++){
            x[i]=x[i-1]-1;
        }
        for(int i=1;i<=a*a;i++) printf("%d ",x[i]);
        for(int i=a;i<=a*a;i++){
            ans+=ksm(p,x[i],1000000007);
        printf("%lld\n",ans);
        }
    }
    return 0;
}
/*






lao ma a! lao ma!(ku)
*/