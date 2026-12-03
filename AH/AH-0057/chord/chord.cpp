#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
vector<int> g;
void get(int x)
{
	for(int i=1;i*i<=x;i++)
		if(x%i==0) g.push_back(i),g.push_back(x/i);
}
int cal(int x,int p){return ((x-1)/p+1)*p;}
int gys(int x,int y)
{
	if(x%y==0) return y;
	return gys(y,x%y);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		int a,b;cin>>a>>b;
		if(a<b)swap(a,b);
		int c=a-b;
		if(c==1){cout<<a*b<<'\n';continue;}
		if(c==0){cout<<a<<'\n';continue;}
		g.clear();
		get(c);
		int ans=a*b;
		for(auto p:g)
		{
			int x=cal(a,p),y=cal(b,p),o=gys(max(x,y),min(x,y));
			ans=min(ans,x*y/o);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
