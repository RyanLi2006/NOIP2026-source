//luogu uid 1340759,ARIS2_0
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
#define fi first
#define se second
#define mp make_pair
#define debug1(x) cerr<<(#x)<<"="<<(x)<<" ";
#define debug2(x) cerr<<(#x)<<"="<<(x)<<"\n";
char buf[1<<23],*p1=buf,*p2=buf;
#define getchar() ((p1==p2 and (p1=buf,p2=buf+fread(buf,sizeof(char),1<<23,stdin),p1==p2))?EOF:*p1++)
inline ll read(){
    ll ans=0;
    int w=1;
    char c=getchar();
    while(!isdigit(c)){
        if(c=='-')w=(-1);
        c=getchar();
    }
    while(isdigit(c)){
        ans=ans*10+c-'0';
        c=getchar();
    }
    return ans*w;
}
namespace ARIS2_0{
    constexpr int maxn=5e5+10,maxlog=19;
    int a[maxn],x[maxn],st[maxlog][maxn];
    ll s[maxn];
    int check(int l,int r){
        int pos=31-__builtin_clz(r-l+1);
        return max(st[pos][l],st[pos][r-(1<<pos)+1]);
    }
    int n;
    int findbig(int R,ll num){
        //[R,n] 中第一个 >num 的
        int l=R,r=n;
        while(l<=r){
            int mid=(l+r)>>1;
            if(check(R,mid)>num)r=mid-1;
            else l=mid+1;
        }
        return l;
    }
    int findsmall(int L,ll num){
        //[1,L] 中最后一个 >num 的
        int l=1,r=L;
        while(l<=r){
            int mid=(l+r)>>1;
            if(check(mid,L)>num)l=mid+1;
            else r=mid-1;
        }
        return r;
    }
    void print(ll x){
        if(x>9)print(x/10);
        putchar_unlocked((char)(x%10+'0'));
    }
    void solve(){
        int q;
        n=read();q=read();
        for(int i=1;i<=n;i++){
            a[i]=read();
            s[i]=s[i-1]+a[i];
            st[0][i]=a[i];
        }
        for(int j=1;(1<<j)<=n;j++){
            for(int i=1;i+(1<<j)-1<=n;i++){
                st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
            }
        }
        for(int i=1;i<=n;i++)x[i]=read();
        while(q--){
            ll atk=read();
            int idx=read();
            ll t=read();
            int id=(int)(lower_bound(x+1,x+n+1,idx)-x);
            if(id==n+1){
                print(atk);
                putchar_unlocked(' ');
                continue;
            }
            int L=id-1,R=id,maxL=id-1,maxR=id,cnt=0;
            bool g=1;
            //g=1:right g=0:left
            while((g?R<=n:L>=1) and t and cnt<3){
                if(g){
                    //1. 找到第一个大于自己的 maxR
                    int oldmax=maxR;
                    maxR=findbig(maxR,atk);
                    if(maxR>oldmax)cnt=0;
                    if(maxR==n+1 or x[maxR]-idx>t){
                        //直接结算了
                        //最多走到 idx+t
                        int maxid=(int)(upper_bound(x+1,x+n+1,idx+t)-x-1);
                        if(R<=maxid){
                            //得到 [R,maxid] 的价值
                            atk+=s[maxid]-s[R-1];
                        }
                        break;
                    }
                    //否则先把该吃的都吃了
                    t-=x[maxR]-idx;
                    atk+=s[maxR-1]-s[R-1];
                    idx=x[maxR];
                    R=maxR;
                    //考虑 maxR 能不能吃，能吃就吃，不吃转向
                    if(atk>=a[maxR]){
                        atk+=a[maxR];
                        R=maxR+1;
                        cnt=0;
                    }
                    else g^=1,cnt++;
                }
                else{
                    //基本上全部和上面对称，所以上面改了下面也要改
                    int oldmax=maxL;
                    maxL=findsmall(maxL,atk);
                    if(maxL<oldmax)cnt=0;
                    if(maxL==0 or idx-x[maxL]>t){
                        //最多走到 idx-t
                        int maxid=(int)(lower_bound(x+1,x+n+1,idx-t)-x);
                        if(maxid<=L){
                            atk+=s[L]-s[maxid-1];
                        }
                        break;
                    }
                    t-=idx-x[maxL];
                    atk+=s[L]-s[maxL];
                    idx=x[maxL];
                    L=maxL;
                    if(atk>=a[maxL]){
                        atk+=a[maxL];
                        L=maxL-1;
                        cnt=0;
                    }
                    else g^=1,cnt++;
                }
            }
            print(atk);
            putchar_unlocked(' ');
        }
        putchar_unlocked('\n');
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=read(),T=read();
    while(T--)ARIS2_0::solve();
    return 0;
}
/*
g++ -std=c++14 -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined
g++ -std=c++14 -O2 -static
0 1
6 1
8 22 4 14 2 18
-586597403 -524802220 -423986870 610906503 829523743 968346182
10 414314167 659746921908381
*/