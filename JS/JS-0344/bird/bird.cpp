#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int mod=1e9+7;
int add(int a,int b);
int mul(int a,int b);
int fast_power(int a,int n)
{
    int res=1;
    while(n>0)
    {
        if(n%2)res=mul(res,a);
        a=mul(a,a);
        n=n/2;
    }
    return res;
}
int lst[5010];
int nlst[5010];
set<ull>vis;
ull has(int n)
{
    ull res=0;
    for(int i=1;i<=n;i++)
        res=res*(n+1)+nlst[i];
    return  res;
}
void rehas(ull hash_num,int n)
{
    for(int i=n;i>=1;i--)
    {
        nlst[i]=hash_num%(n+1);
        hash_num=hash_num/(n+1);
    }
    return;
}
int sum(int n)
{
    int res=0;
    for(int i=1;i<=n;i++)
        res=add(res,nlst[i]);
    return res;
}
int ans=0;
queue<ull>q;
void bfs(int n,int P)
{
    for(int i=1;i<=n;i++)
        nlst[i]=lst[i];
    ull ppp=has(n);
    ans=fast_power(P,sum(n));
    q.push(ppp);
    vis.insert(ppp);
    while(!q.empty())
    {
        ull p=q.front();
        q.pop();

        for(int x=1;x<=n;x++)
        {
            for(int l=1;l<=x;l++)
            {
                rehas(p,n);
                for(int i=l;i<x;i++)
                    nlst[i]=x;
                for(int r=x;r<=n;r++)
                {
                    nlst[r]=x;
                    ull np=has(n);
                    if(!vis.count(np))
                    {
                        q.push(np);
                        vis.insert(np);
                        ans=add(ans,fast_power(P,sum(n)));
                    }
                }
            }

        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int ID,T;
    scanf("%d%d",&ID,&T);
    while(T)
    {
        int n,p;
        scanf("%d%d",&n,&p);
        for(int i=1;i<=n;i++)scanf("%d",&lst[i]);
        vis.clear();
        bfs(n,p);
        printf("%d\n",ans);
        T--;
    }
    return 0;
}
int add(int a,int b)
{
    int a_=a%mod;
    int b_=b%mod;
    ll res=a_+b_;
    res=res%mod;
    int res_=res;
    return res_;
}
int mul(int a,int b)
{
    int a_=a%mod;
    int b_=b%mod;
    ll res=a_*b_;
    res=res%mod;
    int res_=res;
    return res_;
}
/*0 3
1 2
0
2 2
1 2
3 1
2 1 0*/
