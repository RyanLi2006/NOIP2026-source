#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
map<vector<int>,int> m;
int qpow(int n,int k)
{
    int res=1;
    while(k)
    {
        if(k&1) res=res*n%mod;
        n=n*n%mod;
        k>>=1;
    }
    return res;
}
int s[5005];
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        int n,p;
        cin>>n>>p;
        m.clear();
        vector<int> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        queue<vector<int>> q;
        q.push(a);
        while(!q.empty())
        {
            vector<int> b=q.front();
            q.pop();
            if(m.find(b)!=m.end()) continue;
            m[b]=1;
            for(int x=0;x<n;x++)
            {
                for(int l=0;l<=x;l++)
                {
                    for(int r=x;r<n;r++)
                    {
                        vector<int> c=b;
                        for(int k=l;k<=r;k++)
                        {
                            c[k]=x+1;
                        }
                        if(m.find(c)==m.end())
                        {
                            q.push(c);
                        }
                    }
                }
            }
        }
        int ans=0;
        for(auto i:m)
        {
            int sum=0;
            for(int j:i.first)
            {
                sum+=j;
            }
            ans=(ans+qpow(p,sum))%mod;
        }
        cout<<ans<<'\n';
    }
}
