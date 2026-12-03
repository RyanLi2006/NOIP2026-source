#include<bits/stdc++.h>
#define pb push_back
#define endl '\n'

using namespace std;
typedef long long ll;
typedef pair<int,int> pii;

const int N=1e5+233;
ll a,b;
vector<pii> v;
ll pw[1000][100];
ll ans;
int tmp[1000];
inline void dfs(int k)
{
    if (k==v.size())
    {
        ll t=1;
        for (int i=0;i<k;i++)
            t*=pw[i][tmp[i]];
        ll kk=ceil(1.0*b/t);
        ll x=kk*t-b;
        ans=min(ans,(a+x)*(b+x)/t);
        return;
    }
    for (int i=0;i<=v[k].second;i++)
        tmp[k]=i,dfs(k+1);
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int c,t;
    cin>>c>>t;
    while (t--)
    {
        cin>>a>>b;
        if (a<b) swap(a,b);
        ll c=a-b;
        if (c==0)
        {
            cout<<a<<endl;
            continue;
        }
        v.clear();
        for (int i=2;i*i<=a-b;i++)
        {
            if (c%i==0)
            {
                int cnt=0;
                while (c%i==0) cnt++,c/=i;
                v.pb({i,cnt});
            }
        }
        if (c>1) v.pb({c,1});
        for (int i=0;i<v.size();i++)
        {
            pw[i][0]=1;
            for (int j=1;j<=v[i].second;j++)
                pw[i][j]=pw[i][j-1]*v[i].first;
        }
        ans=2e18;
        dfs(0);
        cout<<ans<<endl;
    }

    return 0;
}

