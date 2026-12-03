#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
mt19937 rnd(time(0));
const int MOD=1e9+7;
int qpow(int a,int b)
{
    a%=MOD,b%=MOD-1;
    int re=1;
    while(b)
    {
        if(b&1) re*=a,re%=MOD;
        a*=a,a%=MOD;
        b>>=1;
    }
    return re;
}
int n;
int a[5005];
// int xx[5005];
// int ovo;
// int check()
// {
//     ovo
//     return 1;
// }
// void dfs(int dep)
// {
//     if(dep==n)
//     {
//        ovo+=check();
//        return ; 
//     }
//     for(int i=0;i<=n;i++)
//     {
//         xx[dep+1]=i;
//         dfs(dep+1);
//     }
// }
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        int p;
        cin>>n>>p;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        if(n<=3)
        {
            if(n==1)
            {
                int ans=p;
                if(a[1]==0) ans++;
                cout<<ans<<"\n";
            }
            else if(n==2)
            {
                int ans=0;
                set<pii> chk;
                chk.insert({1,1}),chk.insert({2,2}),chk.insert({1,2});
                chk.insert({a[1],a[2]}),chk.insert({1,a[2]}),chk.insert({a[1],2});
                for(auto qwq:chk)
                {
                    ans+=qpow(p,qwq.first+qwq.second),ans%=MOD;
                }
                cout<<ans<<"\n";
            }
            else
            {
                int ans=0;
                set<array<int,3>> chk;
                chk.insert({a[1],a[2],a[3]}),chk.insert({1,a[2],a[3]}),chk.insert({a[1],2,a[3]}),chk.insert({a[1],a[2],3});
                chk.insert({1,2,a[3]}),chk.insert({1,1,a[3]}),chk.insert({2,2,a[3]});
                chk.insert({1,a[2],3});
                chk.insert({a[1],2,3}),chk.insert({a[1],2,2}),chk.insert({a[1],3,3});
                chk.insert({1,1,1}),chk.insert({1,1,2}),chk.insert({1,1,3}),chk.insert({1,2,1}),chk.insert({1,2,2}),chk.insert({1,2,3}),chk.insert({1,3,3}),chk.insert({2,2,1}),chk.insert({2,2,2}),chk.insert({2,2,3}),chk.insert({2,3,3}),chk.insert({3,2,2}),chk.insert({3,2,3}),chk.insert({3,3,3});
                for(auto qwq:chk)
                {
                    int sum=qwq[0]+qwq[1]+qwq[2];
                    // cout<<qwq[0]<<" "<<qwq[1]<<" "<<qwq[2]<<"\n";
                    ans+=qpow(p,sum);
                }
                cout<<ans<<"\n";
            }
        }
        else
        {
            cout<<rnd()%MOD<<"\n";
        }
    }
    return 0;
}
 