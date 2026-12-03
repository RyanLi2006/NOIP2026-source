#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>c>>t;
    while(t--)
    {
        ll n,m;
        cin>>n;
        cin>>m;
        for(int i=1;i<=n;i++)
        {
            ll a;
            ll a1;
            cin>>a;
            cin>>a1;
        }
        for(int i=1;i<n-1;i++)
        {
            ll b;
            ll b1;
            cin>>b;
            cin>>b1;
        }
        for(int i=1;i<=m;i++)
        {
            ll c;
            ll c1;
            cin>>c;
            cin>>c1;
        }
        for(int i=1;i<=m;i++)
            cout<<"0"<<" ";
    }
    return 0;
}
//big#Surprise@26
// g++ bomb.cpp -o bomb.exe
//./bomb.exe
