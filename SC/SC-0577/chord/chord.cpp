#include<bits/stdc++.h>
#define int long long
using namespace std;

const int inf=1e18;
int a,b;
int exgcd(int x,int y){return y==0?x:exgcd(y,x%y);}
int get_sum(int x,int y,int k)
{
	int xx=(x-1)/k+1,yy=(y-1)/k+1;
	xx=xx*k;yy=yy*k;
	return xx*yy/exgcd(xx,yy);
}
void solve()
{
	cin>>a>>b;
	if(a>b)
		swap(a,b);
	int c=b-a,ans=a*b/exgcd(a,b);
	for(int i=1;i*i<=c;i++)
	{
		if(c%i!=0)
			continue;
		int u=i,v=c/i;
		ans=min({ans,get_sum(a,b,u),get_sum(a,b,v)});
	}
	cout<<ans<<"\n";
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int cid,t;
	cin>>cid>>t;
	while(t--)
		solve();
	return 0;
}