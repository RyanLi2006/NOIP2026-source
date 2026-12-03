#include<bits/stdc++.h>
#define il inline
#define forto(i,a,b) for(int i(a),_##i(b);i<=_##i;i++)
#define int long long
using namespace std;
il int read(){
    int x=0,f=1;char c=getchar();
    while(c<'0'||'9'<c){
        if(c=='-')f=-1;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        x=x*10+(c-'0');
        c=getchar();
    }
    return x*f;
}

il int gcd(int x,int y){
    if(!y)return x;
    else return gcd(y,x%y);
}

il void work(){
    int a=read(),b=read();
    if(a<b)swap(a,b);
    int d=a-b,g,c,x;
    int ans=a*b/gcd(a,b);
    for(int i=1;i*i<=d;i++){
        if(d%i)continue;
        g=i;
        c=(b/g)*g;
        if(c<b)c+=g;
        x=c-b;
        ans=min((__int128)ans,(__int128)(a+x)*(b+x)/g);

        g=d/i;
        c=(b/g)*g;
        if(c<b)c+=g;
        x=c-b;
        ans=min((__int128)ans,(__int128)(a+x)*(b+x)/g);
    }
    printf("%lld\n",ans);
}

signed main(){
    freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
    int c=read(),t=read();
    while(t--)work();
    return 0;
}
/*
gcd(a+x,b+x)=gcd(a-b,b+x)
ans = (a+x)*(b+x) / gcd(a-b,b+x)
*/