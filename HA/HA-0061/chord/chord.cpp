#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define w while
using namespace std;
//const int N=;
int c,T;
ll a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	w(T--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		ll cha=b-a;
		if(cha<a)
		{
			if(a%cha==0) cout<<b*(a/cha)<<"\n";
			else cout<<(b+(cha-(a%cha)))*(a/cha+1)<<"\n";
		}
		else
		{
			ll net=cha;
			ll tk=sqrt(cha);
			for(int i=1;i<=tk;i++)
				if(cha%i==0) 
				{
					if(i<net && i>=a) net=i;
					if(cha/i<net && cha/i>=a) net=cha/i;
				}
			cout<<min(net+cha,cha*2)<<"\n";
		}
	}
	return 0;
}
