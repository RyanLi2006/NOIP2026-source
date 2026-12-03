#include <bits/stdc++.h>
using namespace std;

#define int long long
vector<int> p;
void calc(int x)
{
    for(int i=1;i*i<=x;i++)
    {
        if(x%i==0)
        {
            p.push_back(i);
            if(i*i!=x) p.push_back(x/i);
        }
    }
}
int gcd(int x,int y)
{
    if(y==0) return x;
    return gcd(y,x%y);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        p.clear();
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        int t=b-a;
        calc(t);
        int mn=1e18;
        for(auto g:p)
        {
            int A=ceil(a*1.0/g)*g,B=ceil(b*1.0/g)*g;
            // cout<<g<<' '<<A<<' '<<B<<'\n';
            if(A>=a&&B>=b) mn=min(mn,A/g*B);
        }
        mn=min(mn,a/gcd(a,b)*b);
        cout<<mn<<'\n';
        // for(auto x:p) cout<<x<<' ';
        // cout<<'\n';
    }
    return 0;
}