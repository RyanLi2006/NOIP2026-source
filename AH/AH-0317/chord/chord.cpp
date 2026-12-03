#include<bits/stdc++.h>
using namespace std;
#define int long long
int __id;
int gcd(int x,int y)
{
    return y?gcd(y,x%y):x;
}
int f(int x,int y,int p)
{
    int xn=(x+p-1)/p,yn=(y+p-1)/p;
    xn*=p;
    yn*=p;
    return xn*yn/gcd(xn,yn);
}
void NOIP_rp_plus_plus()
{
	int x,y,ans=LLONG_MAX;
    cin>>x>>y;
    if(x==y)
    {
        cout<<x<<'\n';
        return;
    }
    int d=abs(y-x);
    for(int i=1;i*i<=d;i++)//O(sqrt(n)log(n))
    {
        if(d%i)
            continue;
        ans=min({ans,f(x,y,i),f(x,y,d/i)});
    }
    cout<<ans<<'\n';
}
//注意到3个特殊性质全部指向|a-b|
signed main()
{
	string filename="chord";
	freopen((filename+".in").c_str(),"r",stdin);
	freopen((filename+".out").c_str(),"w",stdout);
	int _=1;
	cin>>__id>>_;
	while(_--)
		NOIP_rp_plus_plus();
}
