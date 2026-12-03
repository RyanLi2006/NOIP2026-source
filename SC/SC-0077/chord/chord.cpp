#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b){return (b==0?a:gcd(b,a%b));}
int lcm(int a,int b){return a*b/gcd(a,b);}
signed main()
{
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int NUM,_; cin >>NUM >>_;
	while(_--)
	{
		int a,b; cin >>a >>b;
		if(b>a) swap(a,b);
		int c=a-b;
		if(c==0) cout <<a <<'\n';
		else if(c<b)
		{
			a+=c-((a-1)%c+1);
			b+=c-((b-1)%c+1);
			cout <<lcm(a,b) <<'\n';
		}
		else
		{
			int ans=1e18;
			for(int i=1;i*i<=c;i++) if(c%i==0)
			{
				if(b<=c/i) ans=min(ans,c/i-b);
				if(b<=i) ans=min(ans,i-b);
			}
			a+=ans;
			cout <<a <<'\n';
		}
	}
	return 0;
}