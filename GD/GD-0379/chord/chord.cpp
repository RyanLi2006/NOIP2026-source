#include<bits/stdc++.h>
using namespace std;
#define fileio
#define IOS
void ___()
{
#ifdef fileio
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
#endif
#ifdef IOS
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    #define endl '\n'
#endif
}
#define ll long long
typedef pair<int,int> pii;
#define fi first
#define se second
const int _mxn=1e9+5;
ll a,b,ans;
ll lcm(ll x,ll y)
{
    ll res=x*y/__gcd(x,y);
    if(res<x||res<y)
        return 6.7e18;
    return res;
}
ll pri[1000],tot=0;
vector<pair<ll,int> > pt;
// void dfs1(int dep,ll k,ll g)
// {
//     if(g*k>=a)
//     {
//         // cout<<g*k-a<<" "<<lcm(g*k,b+g*k-a)<<endl;
//         ans=min(ans,lcm(g*k,b+g*k-a));
//         return;
//     }
//     if(dep>=tot)
//         return;
//     dfs1(dep+1,k,g);
//     if((b-a)%pri[dep]!=0)
//     {
//         for(int i=1;k<(a+g-1)/g;i++)
//         {
//             k*=pri[dep];
//             dfs1(dep+1,k,g);
//             if(g*k>=a)
//                 break;
//         }
//     }
// }
void dfs(int dep,ll g)
{
    if(dep>=pt.size())
    {
        // dfs1(0,1,g);
        //k>=(a+g-1)/g gcd(k,b-a)==1 min(k)
        // x=g*k-a
        // b+x=b+g*k-a
        ll k=(a+g-1)/g;
        ans=min(ans,lcm(g*k,b+g*k-a));
        return;
    }
    dfs(dep+1,g);
    for(int i=1;i<=pt[dep].se;i++)
    {
        g*=pt[dep].fi;
        dfs(dep+1,g);
    }
}
bool ispri(ll x)
{
    if(x<2)
        return false;
    for(int i=2;i*i<=x;i++)
        if(x%i==0)
            return false;
    return true;
}
int main()
{
    ___();
    // clock_t _st=clock();

    for(int i=2;i<=200;i++)
    {
        if(ispri(i))
        {
            pri[tot++]=i;
        }
    }
    int __,_;
    cin>>__>>_;
    while(_--)
    {
        cin>>a>>b;
        if(a>b)
            swap(a,b);
        ll t=b-a;
        pt.clear();
        for(int i=2;i*i<=t;i++)
        {
            while(t%i==0)
            {
                if(pt.empty()||pt.back().fi!=i)
                    pt.push_back(make_pair(i,1));
                else
                    pt.back().se++;
                t/=i;
            }
        }
        if(t>1)
            pt.push_back(make_pair(t,1));
        // cout<<pt.size()<<endl;
        // for(auto it:pt)
        // {
        //     cout<<it.fi<<" "<<it.se<<endl;
        // }
        ans=lcm(a,b);
        dfs(0,1);
        cout<<ans<<endl;
    }
    // clock_t _ed=clock();
    // cerr<<_ed-_st<<endl;
    return 0;
}
/*
这个题怎么让我写了 2.5 小时
*/