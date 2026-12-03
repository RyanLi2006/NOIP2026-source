#include<bits/stdc++.h>
using namespace std;
int a[5005];
int d[5005];
long long poww(long long x,long long y)
{
    long long ans=1;
    long long xx=x;
    while(y)
    {
        if(y&1)
        {

            ans=ans*xx%1000000007;
        }
        xx=xx*xx%1000000007;
        y>>=1;
    }
    return ans;
}
void Solve()
{
    long long n,p;
    cin>>n>>p;

    int cnt=0;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        if(a[i]!=0)cnt++;
    }
    if(p==1)
    {
        cout<<(long long)(poww(n-cnt,n-1)%1000000007+poww(cnt,n-2)%1000000007)%1000000007<<endl;
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        Solve();
    }
    return 0;
}
