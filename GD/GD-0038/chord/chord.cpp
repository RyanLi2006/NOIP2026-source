#include <bits/stdc++.h>
#define int long long
#define vector basic_string
#define pii array<int,2>
using namespace std;
int read(){
    int s=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        s=s*10+(ch-'0');
        ch=getchar();
    }
    return s*f;
}
int t,a,b,ans;
int _gcd(int x,int y){return !y?x:_gcd(y,x%y);}
int _lcm(int x,int y){return x/_gcd(x,y)*y;}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    read(),t=read();
    while(t--){
        a=read(),b=read();
        if(a>b) swap(a,b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        ans=_lcm(a,b);
        auto chk=[&](int x){
            int p=0;
            if(a%x==0) p=0;
            else p=x-a%x;
            ans=min(ans,_lcm(a+p,b+p));
        };
        int c=b-a;
        for(int i=1;i*i<=c;i++) if(c%i==0) chk(i),chk(c/i);
        printf("%lld\n",ans);
    }
    return 0;
}