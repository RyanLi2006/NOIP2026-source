#include<bits/stdc++.h>
using namespace std;
const long long M = 1000000007;
long long c,t,a[5005],z[5005];

long long C(long long di,long long ge)
{
    if((di-ge)*2<di)
    {
        ge = di-ge;
    }
    long long sum = 1;
    for(int i = 1; i <= ge; i++)
    {
        sum = ((sum * ((di-i+1)%M))%M) / i;
    }
    return sum;
}

long long ksm(long long di,long long zhi)
{
    long long s = 1;
    while(zhi!=0)
    {
        if(zhi&1)
        {
            s = (s*di)%M;
        }
        di = (di * di)%M;
        zhi >>= 1;
    }
    return s;
}

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--)
    {
        long long n,p;
        cin >> n >> p;
        for(int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        for(int i = 1; i <= n; i++)
        {
            z[i] = C(n,i) % M;
            cout << z[i] << endl;
        }
        long long ans = 1;
        for(int i = 1; i <= n; i++)
        {
            ans = (ans+((z[i]*ksm(p,i))%M))%M;
        }
        cout << ans << "\n";
    }
    return 0;
}
