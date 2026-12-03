#include<bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;
const int N=5e3+5;
int a[N];
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while (t--)
    {
        int n,p;
        cin>>n>>p;
        for (int i=1;i<=n;i++)
            cin>>a[i];
        long long res=1,pw=1;
        for (int i=1;i<=n*(n-1)/2;i++)
        {
            pw*=p;
            pw%=MOD;
            res+=pw;
            res%=MOD;
        }
        cout<<res<<endl;
    }
    return 0;
}
