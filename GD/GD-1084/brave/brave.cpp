#include<bits/stdc++.h>
using namespace std;
namespace IO{
    template<typename T>inline void read(T&x){
        x=0;char c=getchar();bool f=0;
        while(!isdigit(c)) f|=(c=='-'),c=getchar();
        while(isdigit(c)) x=x*10-(c-'0'),c=getchar();
        f?0:(x=-x);
    }
    template<typename T>inline void write(T x){
        if(x==0){putchar('0');return ;}
        int st[50],top=0;
        x>0?(x=-x):putchar('-');
        while(x) st[++top]=-(x%10),x/=10;
        while(top) putchar(st[top--]+'0');
    }
    inline void read(char&c){c=getchar();while(isspace(c)&&~c) c=getchar();}
    inline void write(const char&c){putchar(c);}
    inline void read(string&s){s.clear();char c;read(c);while(!isspace(c)&&~c) s+=c,c=getchar();}
    inline void write(const string&s){for(int i=0,len=s.size();i<len;i++) putchar(s[i]);}
    template<typename T>inline void write(T*x){while(*x) putchar(*x++);}
    template<typename T,typename...T2>inline void read(T&x,T2&...y){read(x),read(y...);}
    template<typename T,typename...T2>inline void write(const T&x,const T2&...y){write(x),putchar(' '),write(y...),sizeof...(y)==1?putchar('\n'):0;}
}using namespace IO;
#define LL long long
const int maxn=500010;
int n,q,x[maxn];
LL a[maxn],sum[maxn];
pair<LL,int>pool[maxn*60];
struct my{
    pair<LL,int>*be,*en;
    void push_back(const pair<LL,int>&x){*en=x;en++;}
    pair<LL,int>*begin(){return be;}
    pair<LL,int>*end(){return en;}
}suf[maxn],pre[maxn];
void solve(){
    read(n,q);
    for(int i=1;i<=n;i++) read(a[i]),sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;i++) read(x[i]);
    pre[0].be=pre[0].en=pool;
    pre[0].push_back({1000000000000000000,0});
    for(int i=1;i<=n;i++){
        pre[i].be=pre[i].en=pre[i-1].en;
        for(auto[val,id]:pre[i-1]){
            if(val-a[i]<=0) continue;
            pre[i].push_back({val-a[i],id});
        }
        pre[i].push_back({a[i],i});
    }
    suf[n+1].be=suf[n+1].en=pre[n].en;
    suf[n+1].push_back({1000000000000000000,n+1});
    for(int i=n;i>=0;i--){
        suf[i].be=suf[i].en=suf[i+1].en;
        if(i) suf[i].push_back({a[i],i});
        for(auto[val,id]:suf[i+1]){
            if(i&&val-a[i]<=0) continue;
            suf[i].push_back({val-a[i],id});
        }
    }
    for(int i=0;i<=n;i++) reverse(pre[i].begin(),pre[i].end());
    auto getsum=[](int l,int r){
        if(l>r) return 0ll;
        if(l==0) return sum[r];
        return sum[r]-sum[l-1];
    };
    while(q--){
        int b,y;LL r;read(b,y,r);
        int i=lower_bound(x+1,x+1+n,y)-x-1;
        if(i==0){
            int en=upper_bound(x+1,x+1+n,r+y)-x-1;
            LL ans=b+sum[en];
            for(auto[val,id]:suf[i]){
                if(x[id]-y>r||id==n+1){
                    ans=sum[en]+b;
                    break;
                }
                if(b<val){
                    ans=sum[id-1]+b;
                    break;
                }
            }
            write(ans);
        }
        else if(i==n) write(b);
        else{
            auto w1=pre[i].begin(),w2=suf[i+1].begin();
            int reachl=i+1,reachr=i;
            while(1){
                bool breaked=0,changed=0;
                while(1){
                    auto[val,id]=*w2;
                    if(x[id]-y>r||id==n+1){
                        breaked=1;
                        reachr=max(reachr,(int)(upper_bound(x+1,x+1+n,y+r)-x-1));
                        break;
                    }
                    r-=x[id]-y;
                    y=x[id];
                    if(b+getsum(reachl,i)<val){
                        reachr=id-1;
                        break;
                    }
                    reachr=id;
                    w2++;
                    changed=1;
                }
                if(breaked) break;
                while(1){
                    auto[val,id]=*w1;
                    if(y-x[id]>r||id==0){
                        breaked=1;
                        reachl=min(reachl,(int)(lower_bound(x+1,x+1+n,y-r)-x));
                        break;
                    }
                    r-=y-x[id];
                    y=x[id];
                    if(b+getsum(i+1,reachr)<val){
                        reachl=id+1;
                        break;
                    }
                    reachl=id;
                    w1++;
                    changed=1;
                }
                if(breaked) break;
                if(!changed) break;
            }
            write(getsum(reachl,reachr)+b);
        }
        write(" ");
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int testid,T;read(testid,T);
    while(T--) solve(),write("\n");
    return 0;
}