#include<bits/stdc++.h>
using namespace std;
#define gc getchar
#define pb push_back
#define pii pair<int,int>
#define ft first
#define sc second
#define fr(i,l,r) for(int i=l;i<=r;i++)
#define gr(i,r,l) for(int i=r;i>=l;i--)
#define int long long
inline int read(){
    char ch=gc();int x=0;bool fg=0;
    while(!isdigit(ch)) fg^=(ch=='-'),ch=gc();
    while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch-'0'),ch=gc();
    return fg?~(x-1):x;
}
int T,a,b;
int wrk(int a,int b,int c){
    int xa=a+(c-a%c)%c,xb=b+(c-b%c)%c;
    return xa/c*xb;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    T=read(),T=read();
    while(T--){
        a=read(),b=read();
        if(a<b) swap(a,b);
        int c=a-b,ans=a*b;
        if(!c){printf("%lld\n",a);continue;}
        for(int i=2;i*i<=c;i++) if(c%i==0)
            ans=min(ans,wrk(a,b,i)),ans=min(ans,wrk(a,b,c/i));
        if(c) ans=min(ans,wrk(a,b,c));
        printf("%lld\n",ans);
    }
    return 0;
}