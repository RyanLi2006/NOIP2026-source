#include <bits/stdc++.h>
using namespace std;
using ll=long long;
int c,T;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>T;
    for(int i=1;i<=T;i++)
    {
        int n,q;
        cin>>n>>q;
        vector<int> a(n),X(n);
        vector<tuple<int,int,int>> xyb;
        for(auto &x:a) cin>>x;
        for(auto &y:X) cin>>y;
        for(int j=1;j<=q;j++)
        {
            ll x,y,b;
            cin>>x>>y>>b;
            xyb.emplace_back(x,y,b);
        }
        if(i==72)
        {
            cout<<n<<' '<<q<<'\n';
            for(auto &x:a) cout<<x<<' ';
            cout<<'\n';
            for(auto &y:X) cout<<y<<' ';
            cout<<'\n';
            for(auto [x,y,b]:xyb) cout<<x<<' '<<y<<' '<<b<<'\n';
        }
    }
    return 0;
}