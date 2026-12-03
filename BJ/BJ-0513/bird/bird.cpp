#include <bits/stdc++.h>
using namespace std;
long long c,t,n,p,a[500005];
long long ans,sum,pw[500005];
const long long mod=1e9+7;
string start;
set<string> s;
queue<string> q;
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> p;
        start="";
        for (int i=1;i<=n;i++)
        {
            cin >> a[i];
            start+=char(a[i]+'0');
        }
        pw[0]=1;
        for (int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
        while (!q.empty()) q.pop();
        s.clear();
        q.push(start);
        s.insert(start);
        while (!q.empty())
        {
            string t=q.front();
            q.pop();
            for (int i=1;i<=n;i++)
            {
                for (int j=0;j<=i-1;j++)
                {
                    for (int k=i-1;k<=n-1;k++)
                    {
                        string nxt=t;
                        for (int x=j;x<=k;x++) nxt[x]=char(i+'0');
                        if (!s.count(nxt))
                        {
                            q.push(nxt);
                            s.insert(nxt);
                        }
                    }
                }
            }
        }
        ans=0;
        for (string now:s)
        {
            // cout << now << ':';
            sum=0;
            for (char ch:now) sum+=(ch-'0');
            ans=(ans+pw[sum])%mod;
        }
        cout << ans << endl;
    }
    return 0;
}