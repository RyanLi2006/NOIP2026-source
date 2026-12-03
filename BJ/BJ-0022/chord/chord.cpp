#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){int x=0,f=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();return x*f;}
int a,b,d,ans;
void chk(int k){
    int x=(k-a%k)%k;
    ans=min(ans,(a+x)/k*(b+x));
}
void slv(){
    a=read(),b=read();
    ans=a*b;
    if(a>b)swap(a,b);
    d=b-a;
    if(a==b)ans=a;
    for(int i=1;i*i<=d;i++)if(d%i==0){
        chk(i);
        if(d/i!=i)chk(d/i);
    }
    printf("%lld\n",ans);
}
signed main(){
    freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
    int __=read(),_=read();while(_--)
    slv();
    return 0;
}