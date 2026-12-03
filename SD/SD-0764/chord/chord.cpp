#include <bits/stdc++.h>
using namespace std;
long long gcdd(long long x,long long y)
{
	if(y==0)	return x;
	return gcdd(y,x%y);
 } 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int cc,asdfjkl;
	cin>>cc>>asdfjkl;
	while(asdfjkl--)
	{
		long long a,b;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		long long dd=abs(a-b);
		long long ans=0x3f3f3f3f3f3f3f3f;
		for(long long i=1;i<=sqrt(dd);i++)
		{
			if(dd%i==0)
			{
				long long ee=dd/i;
				long long uo=a%i,op=b%i;
				if(uo!=0)
				{
					uo=i-uo;
				 } 
				 if(op!=0)
				 {
				 	op=i-op;
				 }
				ans=min(ans,(a+uo)*(b+uo)/gcdd(a+uo,b+uo));
				ans=min(ans,(a+op)*(b+op)/gcdd(a+op,b+op));
				uo=a%ee,op=b%ee;
				if(uo!=0)
				{
					uo=ee-uo;
				 } 
				 if(op!=0)
				 {
				 	op=ee-op;
				 }
				ans=min(ans,(a+uo)*(b+uo)/gcdd(a+uo,b+uo));
				ans=min(ans,(a+op)*(b+op)/gcdd(a+op,b+op));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
