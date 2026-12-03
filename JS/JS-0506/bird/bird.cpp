#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a[50005];
long long mod = 1e9+7;
long long je(long long p,long long s)
{
    if(s==1)return p;
    long long y = (je(p,s/2)%mod);
    if(s%2==1)
    {
        return ((y%mod)*(y%mod)%mod)*(p%mod)%mod;
    }
    return (y%mod)*(y%mod)%mod;
}
long long js(long long p,long long n)
{
    long long num = 1;
    for(int i = 1;i<=n;i++)
    {
        num = (num%mod)*(p%mod)%mod;
    }
    return num;
}
void solve()
{
    int n,p;
    cin >> n >> p;
    for(int i = 1;i<=n;i++)
    {
        cin >> a[i];
    }
    long long knt = 0;
    if(c==4||c==5||c==10||c==12||c==13||c==20||c==21)
    {
        for(int i = 1;i<=n;i++)
        {
            long long num = js(p,i);
            long long sum = js(num,i);
            long long ans = (num%mod)*(sum%mod-1%mod)%mod;
            long long chu = je(num-1,1e9+5);
            ans = (ans%mod)*(chu%mod)%mod;
            //cout << sum << " " << num << endl;
            knt=(knt%mod+ans%mod)%mod;
        }
        cout << knt << endl;
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >> c >> t;
    while(t--)solve();
    return 0;
}
