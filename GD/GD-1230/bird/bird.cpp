#include <bits/stdc++.h>
#define int long long
#define loop(a,b) for (int a = 1 ; a <= b ; ++a)
#define lop(a,b,c) for(int a = b ; a <= c ; ++a)
using namespace std;
const int mod=1e9+7;
int qpow(int x,int y)
{
    int res=1;
    while (y)
    {
        if (y&1) res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}
set<vector<int>> st;
void solve()
{
    st={};
    int n,p;
    cin >> n >> p;
    vector<int> ta(n+1);
    loop(i,n) 
    {
        cin >> ta[i];
    }
    queue<vector<int>> q;
    int ans=0;
    q.push(ta);
    while (q.size())
    {
        auto a=q.front(); q.pop();
        if (st.count(a)) continue;
        st.insert(a);
        int r,t=0;
        auto b=a;
        loop(i,n) t+=a[i];
        ans=(ans+qpow(p,t))%mod;
        lop(len,0,n-1)
        {
            loop(l,n-len)
            {
                r=l+len;
                b=a;
                lop(t,l,r) 
                {
                    lop(i,l,r) b[i]=t;
                    q.push(b);
                }
            }
        }
    }
    cout << ans << endl;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin.tie(0)->sync_with_stdio(false);
    int id,T;
    cin >> id >> T;
    while (T--) solve();
    return 0;
}