#include<bits/stdc++.h>
#define int long long
#define mod 1000000007ll
using namespace std;
int qpow(int x,int y)
{
    if(y==0) return 1ll;
    if(y==1) return x;
    int base=qpow(x,y>>1);
    return base*base%mod*qpow(x,y&1)%mod;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        int n,p;
        cin>>n>>p;
        vector<int>a(n+1);
        for(int i=1;i<=n;i++) cin>>a[i];
        queue<vector<int>>q;
        set<vector<int>>st;
        st.insert(a);
        q.push(a);
        while(!q.empty())
        {
            auto vec=q.front();
            q.pop();
            for(int l=1;l<=n;l++)
                for(int r=l;r<=n;r++)
                    for(int i=l;i<=r;i++)
                    {
                        auto nxt=vec;
                        for(int j=l;j<=r;j++)
                            nxt[j]=i;
                        if(st.count(nxt)) continue;
                        st.insert(nxt),q.push(nxt);
                    }
        }
        int res=0;
        for(auto vec:st)
        {
            int tot=0;
            for(int i=1;i<=n;i++) tot+=vec[i];
            res=(res+qpow(p,tot)%mod)%mod;
        }
        cout<<res<<endl;
    }
}