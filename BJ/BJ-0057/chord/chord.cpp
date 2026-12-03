#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
int lcm(int x,int y)
{
    return x/__gcd(x,y)*y;
}
vector<int>vec;
bool p(int x)
{
    for(int i=1;i*i<=x;i++)
    {
        if(x%i==0)vec.push_back(i),vec.push_back(x/i);
    }
}
void work()
{
    cin>>a>>b;
    vec.clear();
    int tmp=lcm(a,b);
    if(a>b)swap(a,b);
    p(b-a);
    for(auto y:vec)
    {
        int x=0;
        if(b%(y)==0)x=b;
        else x=b/(y)*(y)+y;
        tmp=min(tmp,lcm(x,x-b+a));
    }
    cout<<tmp<<'\n';
}
signed main()
{

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t;
    cin>>t>>t;
    while(t--)work();
}
