#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[500005],x[500005];
int l_[500005],r_[500005];
int dw(int l,int r,int c)
{
    if(l>=r)return l;
    int mid=(l+r)>>1;
    if(c>x[mid])return dw(mid+1,r,c);
    else return dw(l,mid,c);
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    if(c>=15&&c<=17)
    {
        while(t--)
        {
            int n,q;
            cin>>n>>q;
            for(int i=1;i<=n;i++)cin>>a[i];
            for(int i=1;i<=n;i++)cin>>x[i];
            while(q--)
            {
                unsigned long long b;
                int y,r;
                cin>>b>>y>>r;
                int zb=1;
                r-=x[1]-y;
                while(b>=a[zb]&&r>=0)
                {
                    b+=a[zb];
                    r-=x[zb+1]-x[zb];
                    zb++;
                }
                cout<<b<<' ';
            }
            cout<<'\n';
        }
    }
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=n;i++)
        {
            l_[i]=i-1;
            r_[i]=i+1;
        }
        r_[n]=0;
        while(q--)
        {
            for(int i=1;i<=n;i++)
            {
                l_[i]=i-1;
                r_[i]=i+1;
            }
            r_[n]=0;
            int b,y,r;
            cin>>b>>y>>r;
            if(y>x[n])
            {
                cout<<b<<' ';
                continue;
            }
            int zb=dw(1,n,y);
            bool dir=1;
            r-=(x[zb]-y);
            while(r>=0)
            {
                y=x[zb];

                if(b>=a[zb])
                {
                    b+=a[zb];
                    if(l_[zb])r_[l_[zb]]=r_[zb];
                    if(r_[zb])l_[r_[zb]]=l_[zb];
                    if(dir)
                    {
                        zb=r_[zb];
                        if(!zb)break;
                        r-=(x[zb]-y);
                    }
                    else
                    {
                        zb=l_[zb];
                        if(!zb)break;
                        r-=(y-x[zb]);
                    }
                }
                else
                {
                    dir=(!dir);
                    if(dir)
                    {
                        zb=r_[zb];
                        if(!zb)break;
                        r-=(x[zb]-y);
                        if(a[zb]>b)break;
                    }
                    else
                    {
                        zb=l_[zb];
                        if(!zb)break;
                        r-=(y-x[zb]);
                        if(a[zb]>b)break;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
}
/*
9:20 我居然进了NOIP!!!（突发恶疾
9:39 坏了，样例1跑一坤秒，时间复杂度O(tq(r+n))，炸了
9:46 根本就不存在这样的数据范围!!!首先，O(t(n+q))肯定是要跑的，因为这些是输入的量，但这【数据删除】的就已经 1e11 了？！这【数据删除】的还怎么写啊!!!【数据删除】的评测鸡已经如此高端了吗？！我需要默认本地 100 秒相当于评测鸡 1 秒。？
10:00 按照评测鸡一秒 1e11 算的话，我现在应该是 56pts,但是我本地跑的奇慢无比
10:02 经过了一番调试，现在样例 1 1ms
10:05 这样例 3 神了
10:07 _______,不开 long long 见祖宗
10:10 本地 32pts
10:23 试图写特殊性质 C 未果
10:42 What's up,brave7.ans 直接把虚拟机给爆了,监考老师过来帮我弄好了，幸好代码还在
10:48 没招了，去看 C 吧
*/
