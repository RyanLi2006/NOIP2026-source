#include<bits/stdc++.h>
using namespace std;
const int M=1e9+7;
vector<vector<int> >v1,v2;
set<vector<int> >s;
int a[5100];
long long qpow(long long x,long long n)
{
    long long ans=1;
    while (n)
    {
        if (n&1) ans=ans*x%M;
        x=x*x%M;
        n>>=1;
    }
    return ans;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while (t--)
    {
        int n;
        long long p;
        cin>>n>>p;
        for (int i=1;i<=n;i++) cin>>a[i];
        vector<int>v;
        v.push_back(0);
        v1.push_back(v);
        v.clear();
        v.push_back(n);
        v1.push_back(v);
        v.clear();
        s.clear();
        for (int i=n-1;i>=1;i--)
        {
            for (int j=0;j<v1.size();j++)
            {
                v.push_back(0);
                for (int k=0;k<v1[j].size();k++)
                {
                    int p=v1[j][k];
                    v.push_back(p);
                }
                if (!s.count(v)) v2.push_back(v),s.insert(v);
                for (int j=0;j<v.size();j++)
                {
                    v[j]=i;
                    if (!s.count(v)) v2.push_back(v),s.insert(v);
                }
                v.clear();
            }
            v1=v2;
            v2.clear();
            s.clear();
        }
        long long ans=0;
        for (int i=0;i<v1.size();i++)
        {
            long long sum=0;
            for (int j=0;j<v1[i].size();j++)
            {
                if (v1[i][j]==0) sum+=a[j],v.push_back(a[j]);
                else sum+=v1[i][j],v.push_back(v1[i][j]);
            }
            if (s.count(v)) continue;
            s.insert(v);
            v.clear();
            ans=(ans+qpow(p,sum))%M;
        }
        cout<<ans<<"\n";
        v1.clear();
        v2.clear();
        s.clear();
    }
    return 0;
}
