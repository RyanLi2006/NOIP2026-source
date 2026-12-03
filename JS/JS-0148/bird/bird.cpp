#include<bits/stdc++.h>
#define int long long
#define off ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0)
using namespace std;
const int mod=1000000007;
int n,m,c,t,ans,cnt;
vector<int>a;
set<vector<int> >st;
int k(int n,int m)
{
    if(m==0)
    {
        return 1;
    }
    if(m==1)
    {
        return n%mod;
    }
    int tmp=k(n,m>>1)%mod;
    if(m&1)
    {
        return tmp*tmp%mod*n%mod;
    }
    return tmp*tmp%mod;
}
void dfs()
{
    //cout<<(++cnt)<<' ';
    if(st.find(a)==st.end())
    {
        int mx=0;
        for(int x:a)
        {
            mx+=x;
            //cout<<x<<' ';
        }
        //cout<<mx<<' '<<k(m,mx)<<'\n';
        ans=(ans+k(m,mx)%mod)%mod;
        st.insert(a);
    }
    else
    {
        return;
    }
    vector<int>b;
    for(int i=0;i<n;i++)
    {
        b.push_back(a[i]);
    }
    for(int i=1;i<=n;i++)
    {
        for(int L=1;L<=i;L++)
        {
            for(int R=i;R<=n;R++)
            {
                for(int j=L-1;j<R;j++)
                {
                    a[j]=i;
                }
                dfs();
                for(int j=L-1;j<R;j++)
                {
                    a[j]=b[j];
                }
            }
        }
    }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    off;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        a.clear();
        for(int i=1;i<=n;i++)
        {
            int x;
            cin>>x;
            a.push_back(x);
        }
        ans=0;
        st.clear();
        dfs();
        cout<<ans<<'\n';
    }
    return 0;
}
