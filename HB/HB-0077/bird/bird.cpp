#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
const int N=5005;
ll quick_pow(ll a,ll b)
{
    ll res=1;
    while(b)
    {
        if(b&1)
        {
            res=res*a%mod;
        }
        a=a*a%mod;
        b/=2;
    }
    return res;
}
unordered_set<ll>s;
ll ans=0;
int n,p;
ll calc(vector<int>&a)
{
    ll b=0;
    for(int i=0;i<n;i++)
    {
        b+=a[i];
    }
    //cout<<p<<" "<<b<<"#\n";
    return quick_pow(p,b);
}
ll get_hsh(vector<int>&a)
{
    ll val=0;
    for(int i=0;i<n;i++)
    {
        val=(val*20%mod+(a[i]+1))%mod;
    }
    return val;
}
bool flag=true;
void dfs(vector<int>&cur)
{
    bool o=false;
    // if(flag)
    // {
    //     for(int i=0;i<n;i++)
    //     {
    //         cout<<cur[i]<<"* ";
    //     }
    //     cout<<"\n";
    //     o=true;
    // }
    flag=false;
    vector<int>change=cur;
    for(int i=0;i<n;i++)
    {
        for(int l=0;l<=i;l++)
        {
            for(int r=i;r<n;r++)
            {
                for(int j=l;j<=r;j++)
                {
                    change[j]=i+1;
                }
                // if(n==3)
                // {
                //     if(cur[0]==2&&cur[1]==1&&cur[2]==3)
                //     {
                //         cout<<"%\n";
                //     }
                // }
                ll val=get_hsh(change);
                if(!s.count(val))
                {
                    ans=(ans+calc(change))%mod;
                    s.insert(val);
                    dfs(change);
                }
                change=cur;
            }

        }
    }
    //  if(o)
    // {
    //     for(int i=0;i<n;i++)
    //     {
    //         cout<<cur[i]<<"* ";
    //     }
    //     cout<<"\n";
    //     o=true;
    // }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    vector<int>a;
    int x;
    while(t--)
    {
        cin>>n>>p;
        flag=true;
        a.clear();
        for(int i=1;i<=n;i++)
        {
            cin>>x;
            a.push_back(x);
        }
        s.clear();
        ll val=get_hsh(a);
        s.insert(val);
         ans=calc(a);
        dfs(a);
        cout<<ans<<"\n";
    }
    return 0;
}