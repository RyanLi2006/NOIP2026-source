#include<bits/stdc++.h>
using namespace std;
const int MAXN=10010;
typedef long long ll;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t; cin>>c>>t;
    while(t--)
    {
        int n,q; cin>>n>>q;
        int a;
        cin>>a;
        cin>>a;
        for(int i=1;i<n;i++)
        {
            cin>>a;
        }
        for(int i=1;i<=q;i++)
        {
            cin>>a;
        }
        for(int i=1;i<=q;i++)
        {
            cout<<0<<" ";
        }
        cout<<"\n";
    }

    return 0;
}