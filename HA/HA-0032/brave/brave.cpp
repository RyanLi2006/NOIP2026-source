#include<bits/stdc++.h>
#define inf 0x3f3f3f3f
#define infll 0x3f3f3f3f3f3f3f3fll
#define uint unsigned int
#define ulong unsigned long
using namespace std;

template <typename Tp> static inline void read(Tp &x){
    x=0;int f=1,c=getchar();
    while(c<'0'||c>'9') f=(c=='-'?-f:f),c=getchar();
    while(c>='0'&&c<='9') x=(x<<1)+(x<<3)+(c^48),c=getchar();
    x*=f;
}
template <typename Tp,typename ...Ts> static void read(Tp &x,Ts &...Args){read(x),read(Args...);}

template <typename Tp> static inline void printsingle(Tp x){if(x<10) putchar(x^48);else printsingle(x/10),putchar((x%10)^48);}
template <typename Tp> static inline void printsp(Tp x){printsingle(x),putchar(0x20);}
template <typename Tp> static inline void println(Tp x){printsingle(x),putchar(0xa);}

template <typename Tp,typename checker> static inline Tp FindFirst(Tp l,Tp r,checker check){
    while(l<r){Tp mid=(l+r)>>1;if(check(mid)) r=mid;else l=mid+1;}
    return l;
}
template <typename Tp,typename checker> static inline Tp FindLast(Tp l,Tp r,checker check){
    while(l<r){Tp mid=(l+r+1)>>1;if(check(mid)) l=mid;else r=mid-1;}
    return l;
}

namespace AeeE5x{
    int n,m;
    long long a[500010],b[500010];
    long long apre[500010];

    vector<pair<long long,int> > lft[500010],rgt[500010];
    pair<long long,int> q[500010];int head=1,tail=0;

    void main(){
        read(n,m);
        for(int i=1;i<=n;i++) read(a[i]);
        for(int i=1;i<=n;i++) read(b[i]);

        a[0]=0,a[n+1]=0;
        b[0]=-infll,b[n+1]=infll;

        for(int i=1;i<=n+1;i++){
            head=1,tail=0;
            for(auto c:lft[i-1]) if(c.first!=infll) q[++tail]={c.first-a[i-1],c.second};
            q[++tail]={infll,0};
            while(q[head].first<=a[i-1]-1||q[head].first<=0) head++;
            if(a[i-1]-1>0) lft[i].push_back({a[i-1]-1,i-1});
            while(head<=tail) lft[i].push_back(q[head]),head++;
        }

        for(int i=n;i>=0;i--){
            head=1,tail=0;
            for(auto c:rgt[i+1]) if(c.first!=infll) q[++tail]={c.first-a[i+1],c.second};
            q[++tail]={infll,n+1};
            while(q[head].first<=a[i+1]-1||q[head].first<=0) head++;
            if(a[i+1]-1>0) rgt[i].push_back({a[i+1]-1,i+1});
            while(head<=tail) rgt[i].push_back(q[head]),head++;
        }

        apre[0]=0;
        for(int i=1;i<=n+1;i++) apre[i]=apre[i-1]+a[i];

        while(m--){
            long long g,st,t;read(g,st,t);
            int n1=(int)(lower_bound(b+1,b+1+n,st)-b);
            if(n1==n+1) printsp(g);
            else{
                int x=n1-1,flg=1,tl=x+1,tr=x;
                t+=st-b[x];

                int cnt=0;
                while(t>0&&cnt<2){
                    if(flg){
                        // 向右走，此时有 x = tl - 1。
                        int it=(int)(lower_bound(rgt[tr].begin(),rgt[tr].end(),make_pair(g,0))-rgt[tr].begin());
                        int nxt=(int)(upper_bound(b+x,b+rgt[tr][it].second,b[x]+t)-b);
                        if(nxt-1<=tr) cnt++;
                        else g+=apre[nxt-1]-apre[tr];
                        t-=b[nxt]-b[x],tr=nxt-1,x=nxt,flg^=1;
                    }else{
                        // 向左走，此时有 x = tr + 1。
                        int it=(int)(lower_bound(lft[tl].begin(),lft[tl].end(),make_pair(g,0))-lft[tl].begin());
                        int lst=(lower_bound(b+lft[tl][it].second+1,b+x+1,b[x]-t)-b-1);
                        if(tl<=lst+1) cnt++;
                        else g+=apre[tl-1]-apre[lst];
                        t-=b[x]-b[lst],tl=lst+1,x=lst,flg^=1;
                    }
                }
                
                printsp(g);
            }
        }
        putchar(0xa);
    }

    void clear(){
        for(int i=0;i<=n+1;i++) lft[i].clear(),rgt[i].clear();
    }
}

int main(){
    // freopen("samples/brave/brave.in","r",stdin);
    // freopen("samples/brave/brave.out","w",stdout);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    // cin.tie(0)->sync_with_stdio(false);

    int testid,T;read(testid,T);
    while(T--) AeeE5x::main(),AeeE5x::clear();

    #ifdef KarmaticEnding
    cerr<<"\nUsed time: "<<clock()*1.0/CLOCKS_PER_SEC<<"s.\n";
    #endif
    return 0;
}

// 192.168.61.119
// big#Surprise@26

/*

！？地牢游戏？！
为什么这个勇者会往回跑啊。
性质都很简单，但是好像没什么启发性，慢慢想吧。

---

注意到勇者打过的一定是一段区间。
注意到只要勇者回头，一定会再走一遍之前走过的路。
而只要不是一直卡死在两个怪之间，每轮回头都会使走过的长度增加，勇者只会回头 O(sqrt r) 次。
这个性质有啥用啊。上界 O(n) 都更紧啊。。

我怎么感觉回头 O(log b) 次就是上界啊。。
假设回头了两次，第一次向正方向打不过一个怪，但是回来之后能打过了，那么这个怪的攻击力至少是两轮前勇者的一倍。
回头两次 -> 攻击至少翻倍。这个，倍增了吧。
又是类倍增……

---

left_{i, j} 表示假设上一轮没打过 i，接下来要往左走，出发时攻击力为 j 时第一个打不过的怪的编号。
left_i 从 left_{i - 1} 转移：

- 若 j <= a_{i - 1} - 1，则 left_{i, j} = i - 1。
- 若 j > a_{i - 1} - 1，打掉 i - 1 之后有 left_{i, j} = left_{i - 1, j + a_{i - 1}}。
  也就是 left_{i, j - a_{i - 1}} = left_{i - 1, j}

666 每转移一步就整体下移这咋做。
我是不是能用线段树维护这个。？
空间不够，而且绝对有更聪明的做法。

猜测：每个位置至多有 O(log a) 段。
如果存在一个分界点，使得攻击超过这个分界点就能继续往前走，那么这个分界点之后下一个可能打不过的怪的攻击会翻倍。

---

11:44：假了哈哈。
退役了兄弟。

11:48：哦对的对的救回来了兄弟。
样例 10 要跑两秒。卡卡常吧。

0 1
6 1
30 8 30 2 1 1
-6 -4 -2 0 2 4
21 -5 1000

Answer:
29

---

纵使呐喊
纵使高歌
也不能消除我内心的孤独

“真是无常啊”
在被那月亮发现之前……

*/