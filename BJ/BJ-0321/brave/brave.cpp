#include <cstdio>
#include <cctype>
#include <algorithm>
#include <vector>
#include <unordered_map>
using namespace std;
#define int long long
#define gcu getchar_unlocked
#define pcu putchar_unlocked
void rd(int &x){
    x=0;
    int f=1;
    char c=gcu();
    if(c=='-')f=-1;
    while(!isdigit(c)){
        c=gcu();
        if(c=='-')f=-1;
    }
    while(isdigit(c))x=(x<<3)+(x<<1)+c-48,c=gcu();
    x*=f;
}
void wr(int x){
    if(x==0){
        pcu('0');
        pcu(' ');
        return ;
    }
    if(x<0){
        pcu('-');
        x=-x;
    }
    int cs[20],cc=0;
    while(x){
        cs[++cc]=x%10;
        x/=10;
    }
    while(cc){
        pcu(cs[cc--]+48);
    }
    pcu(' ');
}
const int N=6e5+5,Inf=1e18;
int cid,T,TT,n,q;
int a[N],x[N],b,y,r,g[N],p[N],pre[N],nxt[N];
void solveB(){
    rd(b),rd(y),rd(r);
    int s=lower_bound(x+1,x+n+1,y)-x;
    if(y>=x[n]||x[s]-y>r){wr(b);return ;}
    r-=x[s]-y;
    int flag=0,fac=1,ll=s,rr=s,flagr=1,flagl=1;
    while(r>=0){
        //cout<<s<<" "<<b<<" "<<r<<" "<<ll<<" "<<rr<<endl;
        if(b>=a[s]){
            flag=0;
            if(fac)flagr=1;
            else flagl=1;
            b+=a[s];
        }else{
            if(fac)flagr=0;
            else flagl=0;
            fac=!fac;
            flag++;
            if(flag==2)break;
        }
        if(fac){
            if(flagr)rr++,flagr=0;
            r-=x[rr]-x[s];
            s=rr;
        }else{
            if(flagl)ll--,flagl=0;
            r-=x[s]-x[ll];
            s=ll;
        }
    }
    wr(b);
}
void solveC(){
    rd(b),rd(y),rd(r);
    int ll=1,rr=n+1,ans=b;
    while(ll<=rr){
        int mid=ll+rr>>1;
        if(x[mid]-y<=r&&g[mid]<=b){
            ans=b+p[mid];
            ll=mid+1;
        }else rr=mid-1;
    }
    wr(ans);
}
void work(){
    rd(n),rd(q);
    for(int i=1;i<=n;i++){
        rd(a[i]);
        p[i]=p[i-1]+a[i];
        g[i]=max(g[i-1],a[i]-p[i-1]);
    }
    for(int i=1;i<=n;i++)rd(x[i]);
    x[n+1]=a[n+1]=a[0]=Inf;
    x[0]=-Inf;
    if(15<=cid&&cid<=17)for(int i=1;i<=q;i++)solveC();
    else for(int i=1;i<=q;i++)solveB();
    pcu('\n');
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    rd(cid),rd(T);
    TT=T;
    while(T--)work();
}