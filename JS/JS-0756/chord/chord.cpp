#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,l,r,befo,k,minn;
vector <pair<int,int> > v;
void dfs(int now,int mul)
{
    if (now==v.size())
    {
        if (mul>=l && mul<=r && (mul+befo)/__gcd(k,mul+befo)*(mul+befo+k)<minn) minn=(mul+befo)/__gcd(k,mul+befo)*(mul+befo+k);
        return;
    }
    for (int i=0;i<=v[now].second;i++)
    {
        dfs(now+1,mul*(int)(pow(v[now].first,i)));
    }
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> c >> t;
    while (t--)
    {
        cin >> a >> b;
        if (a==b) {cout << a << '\n';continue;}
        if (a>b) swap(a,b);
        v.clear();
        minn=a/__gcd(a,b)*b;
        k=b-a,befo=a/k*k;
        l=a-befo,r=k;
        int tmp=k;
        for (int i=2;i*i<=tmp;i++)
        {
            if (!(tmp%i))
            {
                int cnt=0;
                while (!(tmp%i)) ++cnt,tmp/=i;
                v.push_back(make_pair(i,cnt));
            }
        }
        if (tmp!=1) v.push_back(make_pair(tmp,1));
        dfs(0,1);
        cout << minn << '\n';
    }
    return 0;
}
