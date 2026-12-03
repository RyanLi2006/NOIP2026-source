// #define DEBUG
#include<bits/stdc++.h>
using namespace std;
ifstream fin("brave.in");
ofstream fout("brave.out");
#ifdef DEBUG
#define fin cin
#define fout cout
#endif // DEBUG
using i64=long long;
/*-----------------------------------------------------*/
const int MAXN=1e5+8;
struct Segtree{
    #define lc (u<<1)
    #define rc (u<<1|1)
    i64 tr[MAXN<<2];
    void push_up(int u){tr[u]=max(tr[lc],tr[rc]);}
    void build(int u,int lb,int rb,i64 vals[]){
        if(lb==rb){
            tr[u]=vals[lb];
            return;
        }int mid=lb+rb>>1;
        build(lc,lb,mid,vals);build(rc,mid+1,rb,vals);
        push_up(u);
    }i64 query(int u,int lb,int rb,int l,int r){
        if(l>rb||r<lb||l>r)return -1e18;
        if(l<=lb&&rb<=r)return tr[u];
        int mid=lb+rb>>1;
        return max(query(lc,lb,mid,l,r),query(rc,mid+1,rb,l,r));
    }
    int find1(int u,int lb,int rb,int pos,i64 val){
        if(lb==rb)return lb;
        int mid=lb+rb>>1;
        if(query(u,lb,rb,max(pos,lb),mid)>val&&pos<=mid)return find1(lc,lb,mid,pos,val);
        return find1(rc,mid+1,rb,pos,val);
    }int find2(int u,int lb,int rb,int pos,i64 val){
        if(lb==rb)return lb;
        int mid=lb+rb>>1;
        if(query(u,lb,rb,mid+1,min(pos,rb))>val&&pos>mid)return find2(rc,mid+1,rb,pos,val);
        return find2(lc,lb,mid,pos,val);
    }
}sg1,sg2;
int n,Q;
i64 x[500010],a[500010];
i64 s[500010],as[500010],sa[500010];
void solve(){
    fin>>n>>Q;
    for(int i=1;i<=n;i++)fin>>a[i],s[i]=s[i-1]+a[i],as[i]=a[i]-s[i-1],sa[i]=a[i]+s[i];
    for(int i=1;i<=n;i++)fin>>x[i];x[n+1]=1e18;x[0]=-1e18;
    as[n+1]=1e18;sg1.build(1,1,n+1,as);
    sa[0]=1e18;sg2.build(1,0,n,sa);
    while(Q--){
        i64 b,y,r;fin>>b>>y>>r;
        int lb=upper_bound(x+1,x+n+1,y)-x-1;
        r+=y-x[lb],y=lb;
        int ls=y-1,rs=y;
        bool fwd=0;bool f=1;
        while(1){
            if(fwd==0){
                int nxt=sg1.find1(1,1,n+1,y+1,b-s[y]);
                if(!f&&nxt==y+1)break;
                if(x[nxt]-x[y]>r){
                    int t=upper_bound(x+1,x+n+1,x[y]+r)-x-1;
                    b+=s[t]-s[y];
                    break;
                }r-=x[nxt]-x[y];
                b+=s[nxt-1]-s[y];rs=nxt-1;
                fwd=1;r-=x[nxt]-x[ls];
                if(r<0)break;
                y=ls+1;
            }else{
                int nxt=sg2.find2(1,0,n,y-1,b+s[y-1]);
                if(nxt==y-1)break;
                if(x[y-1]-x[nxt-1]>r){
                    int t=lower_bound(x+1,x+n+1,x[y]-r)-x;
                    b+=s[y]-s[t-1];
                    break;
                }r-=x[y]-s[nxt-1];
                b+=s[y]-s[nxt];ls=nxt+1;
                fwd=0;r-=x[rs]-x[nxt];
                if(r<0)break;
                y=rs-1;
            }f=0;
        }fout<<b<<" ";
    }fout<<"\n";
}
int main(){
    int zhangyikaidaishuya,T;fin>>zhangyikaidaishuya>>T;
    while(T--)solve();
}












































/*

        2026/5/9 fr    4:40pm

                           ________
          X  L       S    /        \
          Y==X      -Y   /__________\
          H  Y     / H  |        _   |
        -------|xx/x|---/  _    | |  |
      _/       | |  |     |_|   |_|  |
    _/  SPORT  | V  |          _     |
  _/___________(_oo_)_________(_)____|


vvvSYHvvv
xxxxxxxxx
xxOxx/xxx
x__\/xxxx
xxxx\__xx
xxxxx\xxx
xxxxxxxxx


-|--|-   \     __ \ \   \  ---/--
 |--|  /---\   _|__\_  __    /|\
 |--|   \|      |  |/   /   / | \
------ _\|__   --- /\  _\_    |
/    \  / \    _/   |_    \________

*/
