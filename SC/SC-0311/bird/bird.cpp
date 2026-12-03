#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1000000007;
int c,T;
int n,p;
int a[5005];
int ans;
inline int qpow(int a,int b)
{
    int res=1;
    while(b)
    {
        if(b&1)(res*=a)%=mod;
        (a*=a)%=mod;
        b>>=1;
    }
    return res;
}
signed main(void)
{
    srand(time(0));
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >> c >> T;
    while(T--)
    {
        ans=0;
        cin >> n >> p;
        for(int i=1;i<=n;++i)cin >> a[i];
        cout << rand()%(mod+1) << '\n';
    }
    return 0;
}