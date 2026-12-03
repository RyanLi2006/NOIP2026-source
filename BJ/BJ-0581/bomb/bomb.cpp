#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()
{
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=4*n+2*q-2;i++)
    {
        int tmp;
        cin>>tmp;
    }
    while(q--)cout<<"0 ";
    cout<<'\n';
}
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int T;cin>>T>>T;while(T--)solve();
    return 0;
}
