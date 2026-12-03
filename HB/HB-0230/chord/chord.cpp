#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100005;
int vis[N],pri[N],k,c[N],top;
ll ans,a,b;
ll gcd(ll a,ll b)
{
    if(b==0)return a;
    return gcd(b,a%b);
}
void run(ll x)
{
    if(x==1)return;
    for(int i=1;i<=k;i++)
    {
        if(pri[i]>x)break;
        if(x%pri[i]==0)
        {
            c[++top]=pri[i];
            run(x/pri[i]);
            return;
        }
    }
    c[++top]=x;
}
void dfs(int k,int sum)
{
    if(k>top)
    {
        ll x=(a+sum-1)/sum*sum-a;
        ans=min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
        return;
    }
    if(c[k-1]!=c[k]||sum%c[k])dfs(k+1,sum);
    dfs(k+1,sum*c[k]);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    for(int i=2;i<=100000;i++)
    {
        if(vis[i])continue;
        pri[++k]=i;
        for(int j=2;j*i<N;j++)
            vis[j*i]=1;
    }
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a>b)swap(a,b);
        ll t=b-a;
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        if(t==1)
        {
            cout<<a*b<<'\n';
            continue;
        }
        top=0;
        run(t);
        ans=1000000000000000000;
        dfs(1,1);
        cout<<ans<<'\n';
    }
    return 0;
}