#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,r,l) for(int i=r;i>=l;i--)

//
const int N=1e5+12,inf=1e18;
int C,T; 
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>C>>T;
	while(T--)
	{
		int a,b;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(a<b)swap(a,b);
		int t=(a-1)/(a-b)+1;
		int x=t*(a-b)-a;
		int ans1=t*(b+x);
		int p=inf,qn=sqrt(a-b);
		rep(i,1,qn+1)if((a-b)%i==0)
		{
			if(i>=b)p=min(p,i);
			if(((a-b)/i)>=b)p=min(p,((a-b)/i));
		}
		int ans2=(a-b)+p;
		cout<<min(ans1,ans2)<<'\n';
	}
	
	return 0;
}