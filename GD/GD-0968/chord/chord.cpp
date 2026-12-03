#include<bits/stdc++.h>
using namespace std;

int c,t;
long long N;
long long x,y;
long long cnt = 0;
long long ans;
long long lpl,lpl2;
long long ons;
long long X,Y;
long long X2,Y2;
long long op1,op2;
long long lpl_gcd(long long a,long long b)
{
	if(b>a) swap(a,b);
	
	int o = a%b;
	if(o==0)
	{
		return b;
	}
	else return lpl_gcd(max(a%b,b),min(a%b,b));
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i = 1;i<=t;i++)
	{
		cin>>x>>y;
		op1 = x;
		op2 = y;
		if(x-y==1||x-y==-1)
		{
			cout<<x*y<<endl;
			continue;
		}
		else
		{
			
			lpl = lpl_gcd(x,y);
			lpl2 = lpl_gcd(x + 1,y + 1);
			ans = x/lpl * y/lpl * lpl;
			ons = (x+1)/lpl2 * (y+1)/lpl2 * lpl2;
			if(ans==max(x,y))
			{
				cout<<ans<<endl;
				
				continue;
			}
			if(ons == max(x + 1,y + 1))
			{
				cout<<ons<<endl;
				continue;
			}
			N = min(ans,ons);
			while(max(x,y)<=2*N)
			{
				lpl = lpl_gcd(x,y);
				cnt = lpl;
				X = x + cnt;
				Y = y + cnt;
				X2 = x + 1;
				Y2 = y + 1;				
				
				lpl = lpl_gcd(X,Y);
				lpl2 = lpl_gcd(X2,Y2);
				
				ans = min(ans,X/lpl * Y/lpl * lpl);
				ons = min(ons,X2/lpl2 * Y2/lpl2 * lpl2);
				if(ons==max(X2,Y2)||ans==max(X,Y))
				{

					break;
				}
				if(ons<ans)
				{
					x = X2;
					y = Y2;
				}
				else
				{
					x = X;
					y = Y;
				}
			}
			cout<<min(ans,ons)<<endl;
		}
	}
	return 0;
}
