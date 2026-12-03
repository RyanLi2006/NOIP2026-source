#include<bits/stdc++.h>
using namespace std;
#define int long long
#define FILE(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout)
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
const int V=1e5+10;
int gcd(int x,int y){return y==0?x:gcd(y,x%y);}
int lcm(int x,int y){return x*y/gcd(x,y);}
int calc(int x,int d)
{
    if(x%d==0) return x;
    int k=x/d+1;
    return k*d;
}
void solution()
{
    int a,b;
    cin>>a>>b;
    if(a<b) swap(a,b);
    int d=a-b;
    if(!d)
    {
        cout<<a<<'\n';
        return ;
    }
    vector<int> vec;
    int ans=a*b/gcd(a,b);
    for(int i=1;i*i<=d;i++)
        if(d%i==0)
        {
            vec.push_back(i);
            vec.push_back(d/i);
        }
    for(auto g:vec)
    {
        int x=calc(b,g)-b;
        ans=min(ans,lcm(a+x,b+x));
    }
    cout<<ans<<'\n';
}
signed main()
{
    FILE("chord");
    IOS;
    int c,t;
    cin>>c>>t;
    while(t--) solution();
    return 0;
}
