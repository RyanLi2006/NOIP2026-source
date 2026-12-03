#include <bits/stdc++.h>
using namespace std;

int n,q;
long long a[500005],x[500005];
bool vis[500005];

inline long long fastread(){
    long long res=0,f=1;
    char ch=getchar_unlocked();
    while(ch<'0' || ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar_unlocked();
    }
    while(ch>='0' && ch<='9'){
        res=res*10+(ch-'0');
        ch=getchar_unlocked();
    }
    return res*f;
}

inline void fastwrite(long long n){
    string res;
    while(n){
        char c=(n%10)+'0';
        res+=c;
        n/=10;
    }
    int rl=res.size();
    for(int i=rl-1;i>=0;i--) putchar_unlocked(res[i]);
}

inline void solve(){
    n=fastread(),q=fastread();
    for(int i=1;i<=n;i++) a[i]=fastread();
    for(int i=1;i<=n;i++) x[i]=fastread();
    while(q--){
        fill(vis,vis+n+5,false);
        long long b=fastread(),y=fastread(),r=fastread();
        int now=lower_bound(x+1,x+n+1,y)-x,f=0,cnt=n,g=0;
        if(now>n || now<1) r=0;
        if(r && llabs(x[now]-y)<=r){
            r-=llabs(x[now]-y);
            y=x[now];
            if(a[now]<=b) b+=a[now],vis[now]=true,cnt--,g=0;
            else f=!f,g++;
        }
        else r=0;
        while(r){
            if(f==0){
                now++;
                while(now<=n && vis[now]) now++;
                if(now>n) r=0;
            }
            else{
                now--;
                while(now>=1 && vis[now]) now--;
                if(now<1) r=0;
            }
            if(r==0) break;
            long long tmp=llabs(x[now]-y);
            if(tmp<=r){
                r-=tmp;
                y=x[now];
                if(a[now]<=b) b+=a[now],vis[now]=true,cnt--,g=0;
                else f=!f,g++;
            }
            else r=0;
            if(r==0 || g==2 || cnt==0) break;
        }
        fastwrite(b);
        if(q!=0) putchar_unlocked(' ');
    }
    putchar_unlocked('\n');
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=fastread(),T=fastread();
    while(T--) solve();
    return 0;
}