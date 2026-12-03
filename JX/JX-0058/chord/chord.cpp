#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(a,b,c) for(int a=b;a<=c;++a)
#define dep(a,b,c) for(int a=b;a>=c;--a)
const int N = 5e5+7;
int c,t,a,b;
inline int min(int x,int y) { return (x<y)?x:y; }
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b); // a<b
		if(b%a==0) { cout<<b<<endl; continue; }
		if(b-a==1) { cout<<a*b<<endl; continue; }
		int s=b-a; int n=b/s; int r,ans;
		ans=2*s; r=min(100000,s-a);
		if(a>s)
		{
			if(b%s==0) cout<<n*(n-1)*s<<endl;
			else cout<<n*(n+1)*s<<endl;
			continue;
		}//s>b
		rep(l,0,r) if(s%(a+l)==0) { ans=s+a+l; break; }
		cout<<ans<<endl;
	}
	return 0;
}
