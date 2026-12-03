#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int gao(int x,int y,int t)
{
	int tmp=x%t;
	if(tmp)
		x+=t-tmp,y+=t-tmp;
	return x*y/__gcd(x,y);
}
void test()
{
	int a,b;
	cin>>a>>b;
	if(a>b)
		swap(a,b);
	int d=b-a;
	int ans=a*b/__gcd(a,b);
	for(int i=1;i<=sqrt(d);i++)
		if(d%i==0)
			ans=min({ans,gao(a,b,i),gao(a,b,d/i)});
	cout<<ans<<"\n";
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin>>t>>t;
	for(int i=1;i<=t;i++)
		test();
}