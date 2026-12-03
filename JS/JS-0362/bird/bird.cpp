#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
const ll MOD=1e9+7;
ll qp(ll a,ll b)
{
    ll res=1;
    while(b)
    {
        if(b&1) res=res*a%MOD;
        a=a*a%MOD;
        b>>=1;
    }
    return res%MOD;
}
struct node
{
    int left,right;
    ll sum,add;
};
int a[5010];
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        int n,p;
        vector<int> a(n+1);
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int l=1;l<=n;l++)
        {

        }
    }
    return 0;
}
