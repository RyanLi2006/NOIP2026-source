#include<bits/stdc++.h>
#define int long long
const int N=500005;
using namespace std;
int c,t;
int a,b;
int gcd(int a,int b)
{
    if(a<b)swap(a,b);
    if(b==0)return a;
    gcd(a%b,b);
}
void solve1()
{
    cin>>a>>b;
    if(a<b)swap(a,b);
    if(a-b==1)
    {
        cout<<a*b<<"\n";
        return;
    }
    while(a%b!=0)
    {
        int t=a%b;
        a+=t;b+=t;
    }
    cout<<a<<"\n";
}
void solve2()
{
    cin>>a>>b;
    if(a<b)swap(a,b);
    int det=a-b;
    int ans=(int)1e18;
    for(int i=0;i<=det;i++)
    {
        ans=min(ans,(a*b+(a+b)*i+i*i)/gcd(a+i,b+i));
    }
    cout<<ans<<"\n";
    return;
}
void solve3()
{
    cin>>a>>b;
    cout<<a*b<<"\n";
    return;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        if(c==0)solve2();
        if(c>=1&&c<=9)solve2();
        if(c>=10&&c<=12)solve3();
        if(c>=13&&c<=15)solve2();
        if(c>=16&&c<=18)solve1();
        if(c>=19&&c<=20)solve1();
    }
    return 0;
}
