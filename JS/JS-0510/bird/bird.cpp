#include<bits/stdc++.h>
#define int long long
#define PI pair<int,int>
using namespace std;
int rd()
{
    int x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch))
    {
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(isdigit(ch))
    {
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
void write(int x)
{
    if(x<0){putchar('-'),x=-x;}
    if(x<10){putchar(x+'0');return;}
    write(x/10);
    putchar(x%10+'0');
    return;
}
const int mod=1e9+7;
int ksm(int a,int b)
{
    int ans=1;
    while(b)
    {
        if(b&1)ans=(ans*a)%mod;
        b>>=1;a=(a*a)%mod;
    }
    return ans;
}
int n,p;
set<vector<int> >mp;
vector<int>a,b,v;
queue<vector<int> >q;
void bfs()
{
    q.push(a);int cal=0;
    while(!q.empty())
    {
        v=q.front();q.pop();cal++;
        for(int i=1;i<=n;++i)
        {
            for(int l=i;l>0;--l)
            {
                b=v;
                for(int r=l;r<=n;++r)
                {
                    b[r]=i;
                    if(r<i)continue;
                    if(mp.find(b)==mp.end())mp.insert(b),q.push(b);
                }
            }
        }
    }
}
bool pdA()
{
    for(int i=1;i<=n;++i)
        if(a[i]!=i)return 0;
    return 1;
}
void sol()
{
    int ret=0;mp.clear();
    n=rd(),p=rd();a.clear();a.push_back(0);
    for(int i=1;i<=n;++i)a.push_back(rd());
    //if(pdA())
   // {
   //     write(ksm(p,n*(n+1)/2)),putchar(10);
   // }
    //if(n<=6)
    //{
        bfs();
        for(auto x:mp)
        {
            b=x;int sm=0;
            for(int i=1;i<=n;++i)sm+=b[i],write(b[i]),putchar(32);putchar(10);
            ret=(ret+ksm(p,sm))%mod;
        }
        write(ret),putchar(10);
    //}
}
signed main()
{
#define FILE "bird"
freopen(FILE".in","r",stdin);
freopen(FILE".out","w",stdout);
    int cid=rd(),_=rd();
    while(_--)sol();
    return 0;
}