#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N=6e5+10;
struct node
{
    int a,x;
}a[N];
int d[N];
struct Stu
{
    int b,x,r,id;
}b[N];
bool vis[N];
int ans[N];
vector<int> p;
unordered_map<int,int> mp1,mp2;
inline int read()
{
    int x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9') 
    {
        if(c=='-') f=-f;
        c=getchar();
    }
    while(c>='0'&&c<='9') x=x*10+c-'0',c=getchar();
    return x*f;
}
bool cmp(Stu x,Stu y)
{
    return x.b<y.b;
}
int s[N];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=read(),T=read();
    int cnt=0;
    while(T--)
    {
        cnt++;
        p.clear();
        mp1.clear(),mp2.clear();
        int n=read(),q=read();
        
        for(int i=1;i<=n;i++) a[i].a=read();
        for(int i=1;i<=n;i++) a[i].x=read(),p.push_back(a[i].x),d[i]=a[i].x;
        int cur=0;
        for(int i=1;i<=n;i++)
        {
            if(!mp1[a[i].x])
            {
                mp1[a[i].x]=++cur;
                mp2[cur]=a[i].x;
            }
        }
        for(int i=1;i<=n;i++) a[i].x=mp1[a[i].x];
        a[n+1].x=d[n+1]=1e18;
        a[0].x=d[0]=-1e18;
        if(15<=c&&c<=17)
        {
            for(int i=1;i<=q;i++) b[i].b=read(),b[i].x=read(),b[i].r=read(),b[i].id=i;
            sort(b+1,b+q+1,cmp);
            for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i].a;
            int last=1,lastb=0;
            for(int i=1;i<=q;i++)
            {
                int xx=b[i].x;
                for(int j=last;j<=n;j++)
                {
                    int bb=b[i].b+s[j-1];
                    xx=mp2[a[j].x];
                    last=j;
                    if(bb<a[j].a)
                    {
                        last=j;
                        break;
                    }
                }
                int id=upper_bound(d+1,d+n+1,b[i].r+b[i].x)-d;
                id--;
                int mn=min(id,last-1);
                ans[b[i].id]=s[mn]+b[i].b;
            }
            for(int i=1;i<=q;i++) printf("%lld ",ans[i]);
            printf("\n");
            continue;
        }
        for(int i=1;i<=q;i++)
        {
            for(int i=1;i<=n;i++) vis[i]=0;
            b[i].b=read(),b[i].x=read(),b[i].r=read();
            int x=lower_bound(d+1,d+n+1,b[i].x)-d;
            if(x>n)
            {
                printf("%lld ",b[i].b);
                continue;
            }
            int flag1=x,flag2=x-1;
            for(int k=1;k<=n;k++)
            {
                for(int j=flag1;j<=n;j++)
                {
                    flag1=0;
                    b[i].r-=mp2[a[j].x]-b[i].x;
                    b[i].x=mp2[a[j].x];
                    if(b[i].r<0) break;
                    if(vis[j]) continue;
                    if(b[i].b<a[j].a)
                    {
                        flag1=j;
                        break;
                    }
                    b[i].b+=a[j].a;
                    vis[j]=1;
                }
                if(b[i].b>=a[n].a&&b[i].x>=mp2[a[n].x]) break;
                for(int j=flag2;j>=1;j--)
                {
                    b[i].r-=b[i].x-mp2[a[j].x];
                    b[i].x=mp2[a[j].x];
                    // cout<<"2 j:"<<j<<'\n';
                    if(b[i].r<0) break;
                    if(vis[j]) continue;
                    if(b[i].b<a[j].a)
                    {
                        flag2=j;
                        break;
                    }
                    b[i].b+=a[j].a;
                    vis[j]=1;
                }
                if(b[i].b>=a[1].a&&b[i].x<=mp2[a[1].x]) break;
                if(b[i].r<0) break;
            }
            
            printf("%lld ",b[i].b);
        }
        printf("\n");
    }
    return 0;
}
/*
72c72
< 1 1 1 1 1 10 
---
> 1 1 1 1 1 6

0 1
6 6
2 2 30 1 1 1 
-6 -4 -2 0 2 4 
1 -7 1
1 -7 1
1 -7 2
1 -7 1000
1 -7 1000
2 -7 2

0 1
6 1
30 2 1 2 1 1 
-6 -4 -2 0 2 4 
1 -1 14

0 1
6 6
1 2 1 1 1 1
-6 -4 -2 0 2 4
1000000000 -5 1
1000000000 -5 1
1000000000 -5 2
999999999 -5 1000
1000000000 -5 1000
1000000000 -5 1000
*/