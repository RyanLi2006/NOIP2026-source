// #include<bits/stdc++.h>
// using namespace std;
// #define int long long
// const int N=5e5+5;
// int c,T,n,m;
// struct node
// {int v,p;}a[N];
// int dis[N];
// int getdis(int x,int y)
// {return x>y?0:dis[y]-dis[x];}
// int val[N];
// int getval(int x,int y)
// {return x>y?0:val[y]-val[x-1];}
// struct query
// {int v,y,p,t,i;}q[N];
// struct tree
// {int mx,tg;}t[N<<2];
// #define ls x<<1
// #define rs x<<1|1
// void push_up(int x)
// {t[x].mx=max(t[ls].mx,t[rs].mx);}
// void push_down(int x)
// {
//     if(!t[x].tg)return ;
//     t[ls].mx=max(t[ls].mx+t[x].tg,0ll);
//     t[ls].tg+=t[x].tg;
//     t[rs].mx=max(t[rs].mx+t[x].tg,0ll);
//     t[rs].tg+=t[x].tg;
//     t[x].tg=0;
// }
// void build(int x,int l,int r)
// {
//     if(l==r)
//     {
//         if(l<q[1].p)
//             t[x].mx=max(a[l].v-getval(l-1,q[1].p-1),0ll);
//         else t[x].mx=max(a[r].v-getval(a[1].p,r-1),0ll);
//         // cerr<<getval(a[1].p,r)<<'-';
//         // cerr<<t[x].mx<<'-';
//         return ;
//     }
//     int mid=(l+r)/2;
//     build(ls,l,mid);
//     build(rs,mid+1,r);
//     push_up(x);
// }
// void modify(int x,int l,int r,int L,int R,int v)
// {
//     if(r<L||l>R)return ;
//     if(L<=l&&r<=R)
//     {
//         t[x].mx=max(t[x].mx+v,0ll);
//         t[x].tg+=v;
//         return ;
//     }
//     push_down(x);
//     int mid=(l+r)/2;
//     modify(ls,l,mid,L,R,v);
//     modify(rs,mid+1,r,L,R,v);
//     push_up(x);
// }
// int answer(int x,int l,int r,int L,int R)
// {
//     if(r<L||l>R)return 0;
//     if(L<=l&&r<=R)return t[x].mx;
//     push_down(x);
//     int mid=(l+r)/2;
//     return max(answer(ls,l,mid,L,R),answer(rs,mid+1,r,L,R));
// }
// int ans[N];
// void init()
// {
//     for(int i=1;i<=n*4;i++)
//         t[i]={0,0};
//     for(int i=1;i<=n;i++)
//         val[i]=dis[i]=0,
//         ans[i]=0;
// }
// signed main()
// {
//     // freopen("brave.in","r",stdin);
//     // freopen("brave.out","w",stdout);
//     ios::sync_with_stdio(0);
//     cin.tie(0);cout.tie(0);
//     cin>>c>>T;
//     while(T--)
//     {
//         cin>>n>>m;
//         init();
//         for(int i=1;i<=n;i++)
//             cin>>a[i].v,
//             val[i]=val[i-1]+a[i].v;
//         for(int i=1;i<=n;i++)
//             cin>>a[i].p,
//             dis[i]=dis[i-1]+a[i].p;
//         for(int i=1;i<=m;i++)
//         {
//             cin>>q[i].v>>q[i].y>>q[i].t;
//             for(int l=1,r=n;l<=r;)
//             {
//                 int mid=(l+r)/2;
//                 if(a[mid].p>q[i].y)
//                     q[i].p=mid,r=mid-1;
//                 else l=mid+1;
//             }
//             if(!q[i].p)
//             {q[i].p=n+1,ans[q[i].i]=q[i].v;}
//             q[i].i=i;
//         }
//         sort(q+1,q+1+m,[](query a,query b){return a.y<b.y;});
//         build(1,1,n);cerr<<'\n';
//         for(int i=1;i<=m;i++)
//         {
//             int val=q[i].v;//攻击力
//             int pos=q[i].p;
//             int tme=q[i].t;
//             int tws=1;//1:向右，0:向左
//             int L=pos,R=pos-1;//记录已取餐边界
//             if(pos>n)continue;
//             if(i!=1&&q[i].y!=q[i-1].y)
//             {
//                 if(q[i-1].p!=pos)//需要更新
//                 {
//                     modify(1,1,n,1,q[i-1].p,-a[q[i-1].p].v);
//                     modify(1,1,n,q[i].p,n,a[q[i-1].p].v);
//                 }
//             }
//             if(a[pos].p-q[i].y>tme)//饿啊
//             {
//                 ans[q[i].i]=val;
//                 continue;
//             }
//             tme-=(a[pos].p-q[i].y);
//             if(val>=a[pos].v)
//                 val+=a[pos].v,R++;
//             else
//             {
//                 tws^=1;
//                 if(getdis(pos-1,pos)>tme||pos-1==0)
//                 {
//                     ans[q[i].i]=val;
//                     continue;
//                 }
//                 if(val<a[pos-1].v)
//                 {
//                     ans[q[i].i]=val;
//                     continue;
//                 }
//                 val+=a[pos-1].v;L--;
//                 pos--;
//             }
//             /*L,R算取餐*/
            
//             for(;;)//开始不停回头了
//             {
//                 // if(tws&&R==n)break;
//                 // if(!tws&&L==1)break;
//                 if(tws)//以防万一，我分类讨论
//                 {
//                     //向右找
//                     int res=R+1;
//                     bool upd=0;
//                     for(int l=R+1,r=n;l<=r;)
//                     {
//                         int mid=(l+r)/2;
//                         if(answer(1,1,n,R+1,mid)>val)
//                             res=mid,r=mid-1,upd=1;
//                         else l=mid+1;
//                     }
//                     //从L过来的
//                     if(getdis(L,res)>=tme)//太好了，怎么又要二分
//                     {
//                         int fnl=L;
//                         for(int l=L,r=res;l<=r;)
//                         {
//                             int mid=(l+r)/2;
//                             if(getdis(L,mid)<=tme)
//                                 fnl=mid,l=mid+1;
//                             else r=mid-1;
//                         }
//                         if(fnl>R)val+=getval(R+1,fnl);
//                         if(q[i].i==1)
//                         {
//                             cerr<<R<<' '<<fnl<<' '<<res<<'\n';
//                         }
//                         break;
//                     }
//                     if(!upd)
//                     {
//                         if(R+1<=n)
//                             val+=getval(R+1,n);
//                         break;
//                     }
//                     if(res-1>=R+1)
//                         val+=getval(R+1,res-1);
//                     tme-=getdis(L,res);
//                     R=pos=res;
//                     tws^=1;
//                 }
//                 else
//                 {
//                     int res=L-1;
//                     bool upd=0;
//                     for(int l=1,r=L-1;l<=r;)
//                     {
//                         int mid=(l+r)/2;
//                         if(answer(1,1,n,mid,L-1)>val)
//                             res=mid,l=mid+1,upd=1;
//                         else r=mid-1;
//                     }
//                     if(getdis(res,R)>=tme)
//                     {
//                         int fnl=R;
//                         for(int l=res,r=R;l<=r;)
//                         {
//                             int mid=(l+r)/2;
//                             if(getdis(mid,R)<=tme)
//                                 fnl=mid,r=mid-1;
//                             else l=mid+1;
//                         }
//                         if(fnl<L)val+=getval(fnl,L-1);
//                         break;
//                     }
//                     if(!upd)
//                     {
//                         if(1<=L-1)
//                             val+=getval(1,L-1);
//                         break;
//                     }
//                     if(res+1<=L-1)
//                         val+=getval(res+1,L-1);
//                     tme-=getdis(res,R);
//                     L=pos=res;
//                     tws^=1;
//                 }
//             }
//             ans[q[i].i]=val;
//         }
//         for(int i=1;i<=m;i++)
//             cout<<ans[i]<<' ';
//         cout<<'\n';
//     }
//     return 0;
// }
// /*
// {初始攻击力,坐标,持续时间}
// spA:持续时间短
// spB:怪物攻击力低
// spC:初始坐标最左
// spD:所有询问坐标一致

// 容易发现，勇者最后吞并的怪物是一个连续区间，可以表示为
// [l,p,r]，p是初始位置
// 如果二分r的位置，勇者可能在期间回到l那一边又回来

// 攻击力每次遇到怪物至多*2

// 如果模拟这个过程的话是O(q*time)的，也就是spA
// 可能需要log^2

// 而且{攻击力，时间}恰好是两维，又可能是数点

// 也许可以离线处理

// 需要找到啥是有单调性的

// 向右找的过程可以处理左边界，此时可以做到O(nq)

// spB的话，有效步数很少（30步），现在48pts

// 我有点没看懂数据分布，5e4->2e5->5e5，难不成有log^3还是sqrt？

// spC的话，一次回头就直接没了，60pts

// 5e5可能是单log，但实际上双log也能过？

// spD的话，因为初始点一样，可以考虑整体二分的过程，
// 攻击力从大到小排序，只有攻击力够大的可以穿过，小的则会留下折返，
// 时间不够的erase就好，68pts

// 也许O(nq)常数小可以76pts...

// 梳理一下特殊性质：
//  时间短->模拟过程
//  步数少->模拟过程
//  不回头->预处理
//  不动点->整体二分
// -----------------

// ...难办

// 瓶颈大概在“往返次数”上，需要优化模拟这个的过程

// 初始攻击力一定，时间越长，最终攻击力越大
// 时间一定，初始攻击力越大，最终攻击力越大
// 当然，还要看地段，周边全是大怪就掉了

// 真正有效的往返次数是O(n)的

// spD有什么启发吗？按询问顺序分组？
// 不太行，组数H的话，需要H*n*log... ->分组

// spC有什么启发吗？不回头的意义？
// 预处理前缀max/前缀和max之类的 ->预处理

// spB有什么启发吗？步数很少？
// 实际情况步数不少。

// spA有什么启发吗？时间很短？
// 实际情况时间超级长。

// 实际上，从i走到j发现走不动，实际上相当于从(j-1,j)之间，以vi向左出发

// 我能不能所有询问放一起，然后O(log)的实现一次回头操作？
// 不能O(q)，要O(log)实现q个位置的回头

// 再或者，我能不能O(log)完成一个查询所有的回头？

// spB偏偏给了30，而2^30=2e9，也就是说复杂度可能和值域相关？logV?
// spA偏偏给了1000，而sqrt(n)=707，也就是说复杂度可能和sqrt(n)相关？

// 其实分组可能有一丁点道理，主要是Hn需要把n均摊掉就有点麻烦，或者怎么变成log？
// n的意义：枚举回头次数
// 变成log：二分这个次数并O(1)check

// 一个位置，知道了初始攻击力，怎么确定回头次数？
// 每一次回头，时间会*2!!!
// 这个好像很关键，至多回头logR次！也就是50!!

// 现在，每个位置分组，直接暴力处理回头，那就是双log，搞定！
// 也可以不分组？
// */



// /*
// ai<aj+x | aj<x
// ai+aj<aj+2x
// ai<2x
// */
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,T,n,m,a[N],p[N];
bool vis[N];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>p[i];
        for(int v,y,t;m;m--)
        {
            cin>>v>>y>>t;
            for(int i=1;i<=n;i++)
                vis[i]=0;
            int pos=-1;
            int tws=1;
            for(int l=1,r=n;l<=r;)
            {
                int mid=(l+r)/2;
                if(p[mid]>y)
                    pos=mid,r=mid-1;
                else l=mid+1;
            }
            if(pos==-1)
            {cout<<v<<'\n';continue;}
            if(p[pos]-y<t)
            {cout<<v<<'\n';continue;}
            t-=(p[pos]-y);
            if(a[pos]>v)
            {
                tws^=1;
            }
            else
            {
                v+=a[pos];
                vis[pos]=1;
            }
            for(;;)
            {
                if(pos==0||pos==n)break;
                if(tws)
                {
                    if(p[pos+1]-p[pos]>t)
                        break;
                    t-=(p[pos+1]-p[pos]);
                    if(a[pos+1]>v)
                        tws^=1;
                    else if(!vis[pos+1])vis[pos+1]=1,v+=a[pos+1];
                    pos++;
                }
                else
                {
                    if(p[pos]-p[pos-1]>t)
                        break;
                    t-=(p[pos]-p[pos-1]);
                    if(a[pos-1]>v)
                        tws^=1;
                    else if(!vis[pos-1])vis[pos-1]=1,v+=p[pos-1];
                    pos--;
                }
            }
            cout<<v<<' ';
        }
        cout<<'\n';
    }
    return 0;
}