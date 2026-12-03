#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int n;
int a[5005];
ll p,MOD=1000000007,ans;
vector<int> v;
set<vector<int>> st;

ll power(int s)
{
    ll res=1,a=p;

    while(s)
    {
        if(s&1) res=res*a%MOD;
        a=a*a%MOD;
        s/=2;
    }

    return res;
}

void dfs(int pos,int lst,int sum)
{
    if(pos>n)
    {
        if(!st.count(v))
        {
            // for(auto i:v) cout<<i<<' ';
            // cout<<'\n';
            ans=(ans+power(sum))%MOD;
            st.insert(v);
        }
        return;
    }
    if(lst==1 || pos>lst)
    {
        v[pos-1]=a[pos];
        dfs(pos+1,lst,sum+a[pos]);
        for(int i=1;i<=n;i++)
        {
            v[pos-1]=i;
            dfs(pos+1,i,sum+i);
        }
    }
    for(int i=lst;i<=n;i++)
    {
        v[pos-1]=i;
        dfs(pos+1,i,sum+i);
    }
}

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;
        ans=0;
        v.resize(n);
        st.clear();
        for(int i=1;i<=n;i++)
            cin>>a[i];
        dfs(1,1,0);
        cout<<ans<<'\n';
    }

    return 0;
}