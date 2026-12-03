#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pr pair<int,int>
#define fi first
#define se second
struct node{
    int l;
    int r;
    int ma;
    int lazy;
}t[2000005];
struct node1{
    int id;
    int b;
    int y;
    int r;
}queries[500005];
int ans[500005];
int a[500005];
int x[500005];
int s[500005];
int n;
inline void push_up(int p){
    t[p].ma=max(t[p*2].ma, t[p*2+1].ma);
}
inline void push_down(int p){
    if(t[p].lazy){
        t[p*2].ma+=t[p].lazy;
        t[p*2+1].ma+=t[p].lazy;
        t[p*2].lazy+=t[p].lazy;
        t[p*2+1].lazy+=t[p].lazy;
        t[p].lazy=0;
    }
}
void build(int p, int l, int r){
    t[p]={l, r, a[l]-s[l-1], 0};
    if(l==r) return;
    int m=l+r>>1;
    build(p*2, l, m);
    build(p*2+1, m+1, r);
    push_up(p);
}
void add(int p, int x, int y, int k){
    int l=t[p].l, r=t[p].r;
    if(x<=l && r<=y){
        t[p].ma+=k;
        t[p].lazy+=k;
        return;
    }
    push_down(p);
    int m=l+r>>1;
    if(x<=m) add(p*2, x, y, k);
    if(m<y) add(p*2+1, x, y, k);
    push_up(p);
}
int queryright(int p, int k, int x){
    if(t[p].ma<=k || t[p].r<x) return n+1;
    if(t[p].l==t[p].r) return t[p].l;
    push_down(p);
    int x1=queryright(p*2, k, x);
    int x2=queryright(p*2+1, k, x);
    if(x1<=n)
        return x1;
    else
        return x2;
}
int queryleft(int p, int k, int x){
    if(t[p].ma<=k || t[p].l>x) return 0;
    if(t[p].l==t[p].r) return t[p].l;
    push_down(p);
    int x1=queryleft(p*2, k, x);
    int x2=queryleft(p*2+1, k, x);
    if(x2)
        return x2;
    else
        return x1;
}
int solve_right(int y, int now, int l){
    int ans=l, r=n;
    l=max(l, 1ll);
    y+=now;
    // cout<<"|---"<<y<<'\n';
    while(l<=r){
        int m=l+r>>1;
        // cout<<"|---|---"<<m<<' '<<x[m]<<'\n';
        if(x[m]>y) r=m-1;
        else l=m+1, ans=m;
    }
    return ans;
}
int solve_left(int y, int now, int r){
    int ans=r, l=1;
    r=min(r, n);
    y-=now;
    while(l<=r){
        int m=l+r>>1;
        if(x[m]<y) l=m+1;
        else r=m-1, ans=m;
    }
    return ans;
}
int solve(node1 I_want_to_play___The_legend_of_Zelda__The_tears_of_kingdom, int L, int R){
    int b=I_want_to_play___The_legend_of_Zelda__The_tears_of_kingdom.b, y=I_want_to_play___The_legend_of_Zelda__The_tears_of_kingdom.y,r=I_want_to_play___The_legend_of_Zelda__The_tears_of_kingdom.r;
    // cout<<L<<' '<<R<<'\n';
    bool turn=true, is_first=true;
    if(R==n+1) return b;
    int ls=b, rs=b;
    while(r>0){
        if(turn){
            int rx1=queryright(1, ls, R);
            int rx2=solve_right(y, r, R-1)+1;
            int rx=min(rx1, rx2);
            // cout<<rx1<<' '<<rx2<<'\n';
            if(rx<=R){
                if(is_first){
                    r-=x[rx]-y;
                    y=x[rx];
                    turn=false;
                    is_first=false;
                    continue;
                }
                return b;
            }
            rs+=s[rx-1]-s[R-1];
            b+=s[rx-1]-s[R-1];
            r-=x[rx]-y;
            y=x[rx];
            R=rx;
            if(R>n) return b;
            is_first=false;
            turn=false;
        }
        else{
            if(L==0) return b; 
            int lx1=queryleft(1, rs, L);
            int lx2=solve_left(y, r, L+1)-1;
            int lx=max(lx1, lx2);
            // cout<<lx1<<' '<<lx2<<'\n';
            if(lx>=L) return b;
            ls+=s[L]-s[lx];
            b+=s[L]-s[lx];
            r-=y-x[lx];
            y=x[lx];
            L=lx;
            if(L<1) return b;
            turn=true;
        }
    }
    return b;
}
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    std::ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c, t;
    cin>>c>>t;
    while(t--){
        int q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)
            cin>>x[i];
        build(1, 1, n);
        for(int i=1;i<=q;i++){
            queries[i].id=i;
            cin>>queries[i].b>>queries[i].y>>queries[i].r;
        }
        sort(queries+1, queries+q+1, [&](node1 x, node1 y){return x.y<y.y;});
        int nowid=0;
        for(int i=1;i<=q;i++){
            while(nowid<n && x[nowid+1]<queries[i].y){
                add(1, 1, nowid+1, -a[nowid+1]);
                add(1, nowid+1, n, a[nowid+1]);
                nowid++;
            }
            // if(n==5 && i==2){
            //     ans[queries[i].id]=solve1(queries[i], nowid, nowid+1);
            //     cout<<ans[2]<<'\n';
            //     return 0;
            // }
            ans[queries[i].id]=solve(queries[i], nowid, nowid+1);
            // cout<<"----"<<queries[i].id<<"----\n";
        }
        for(int i=1;i<=q;i++)
            cout<<ans[i]<<' ';
        cout<<'\n';
    }
    return 0;
}
/*
卷首语：
《我与地坛》-史铁生
《我与地牢》-小Z（bushi）
好的正片开始
首先显而易见对于一个询问
肯定是可以做到O（n）的回答
具体的
可以找到他的方向最前面的是谁
如果可以打得过就直接干掉
否则(前方100米)掉头（cos路易十六）
如果两边都打不掉或者干穿了或者没时间了就直接输出
可以用链表维护
复杂度O(nq)
0+36=36分
然后性质A就彻底的凉了
对于性质C我们可以发现这等价于一路干直到干不掉了就跑路了
直接先差分建立ST表然后二分搞定
36+12=48分
我们可以用类似的方法
先对两边差分
然后用线段树维护
考虑往左边走
就是找到线段树左边第一个大于勇气值的
然后勇气值增加这一段的和
用个前缀和就可以
然后考虑如何快速算出差分数组
考虑离线做法
先将询问的y_j排序一下
然后扫过去就可以了
我们发现对于特殊性质B
也就是a<=30
我们就可以做到O(30log(n)q)
48+12=60分
通过这如此肥美的分数我觉得我里ac越来越接近了
然后发现一个性质那就是我的这种方法最坏也就是走30次
这是卡的极限
方法是
……128 32 8 2 1 4 16 64……
首先我们相信ccf的数据堪比星战的数据（不可以总司令）
然后while(1) rp++就可以了
卷尾语
你说的对，但是oi是一款由西西夫开发的一款全新开放类世界冒险游戏。故事发生在一个名为oj的虚拟世界。在这里，被老师和家长选中的人将成为oier，引导算法之力。你将扮演一位名为蒟蒻的神秘角色，在自由的旅行中邂逅性格不同，能力各异的队友，和他们一起击败用脚造数据毒瘤出题人，召回失散的金钩金气球，akioi。同时，逐步发掘oi世界里的真相。
*/