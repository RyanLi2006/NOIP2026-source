#include<bits/stdc++.h>
#define int long long
using namespace std;
int pri[100005],ans;
int q[100005],tot,tot2;
pair<int,int> fac[100005];
void dfs(int p,int u,int t,int a)
{
    if(a*u>t)
        return;
    if(p==tot2+1)
    {
        //cout<<'*'<<u<<' ';
        if(a*u<=t)
            ans=min(ans,(u+1)*t/u);
        return;
    }
    int now=1;
    for(int i=0;i<=fac[p].second;i++)
    {
        dfs(p+1,u*now,t,a);
        now*=fac[p].first;
    }
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    for(int i=2;i<=100000;i++)
    {
        if(pri[i])
            continue;
        pri[i]=1;
        for(int j=2*i;j<=100000;j+=i)
            pri[j]=2;
    }
    for(int i=2;i<=100000;i++)
        if(pri[i]==1)
            q[++tot]=i;
    int C,T;
    cin>>C>>T;
    while(T--)
    {
        int a,b;
        cin>>a>>b;
        if(a==b)
        {
            printf("%lld\n",a);
            continue;
        }
        if(a>b)
            swap(a,b);
        int t=b-a;
        int d=a/t;
        if(a%t)
            d++;
        ans=d*(d+1)*t;
        tot2=1;
        /*for(int i=1;i<=t;i++)
        {
            if(t%i)
                continue;
            if(t<a*i)
                break;
            ans=min(ans,(i+1)*t/i);
        }*/
        int tmp=t;
        for(int i=1;i<=tot;i++)
        {
            if(tmp%q[i])
                continue;
            int cnt=0;
            while(tmp%q[i]==0)
                cnt++,tmp/=q[i];
            fac[++tot2]=make_pair(q[i],cnt);
        }
        fac[++tot2]=make_pair(tmp,1);
        dfs(1,1,t,a);
        printf("%lld\n",ans);
    }
    return 0;
}
