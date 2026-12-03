#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5;
int p[100005],cnt;
int f[100005],q[100005],nc;
bool isp[N+5];
ll ans;
void oula()
{
    int i,j;
    isp[1]=0;
    for(i=2;i<=N;i++)
    {
        if(isp[i])
            p[++cnt]=i;
        for(j=1;j<=cnt&&p[j]*i<=N;j++)
        {
            isp[i*p[j]]=0;
            if(i%p[j]==0)
                break;
        }
    }
    return;
}
int gcd(int a,int b)
{
    if(a%b==0)
        return b;
    return gcd(b,a%b);
}
ll y;
ll a,b;
void dfs(int w)
{
    if(w>nc)
    {
        if(y<a)
            return;
        int k=(a+y-1)/y;
        int x=(ll)k*y-a;
        ll sum=k*(b+x)/gcd(k,b+x);
        ans=min(ans,sum);
        return;
    }
    int i,j;
    for(i=0;i<=f[q[w]];i++)
    {
        for(j=1;j<=i;j++)
            y*=q[w];
        dfs(w+1);
        for(j=1;j<=i;j++)
            y/=q[w];
    }
    return;
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int s,T;
    cin>>s>>T;
    while(T--)
    {
        int k;
        cout<<k<<"\n";
    }
}
