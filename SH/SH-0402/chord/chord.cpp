#include <iostream> 
#include <cstdio>
using namespace std;
int cid,T;
long long a,b;
long long ans;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>cid>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		ans=9e18;
		for(int i=1;i*i<=a-b;i++)
		{
			if((a-b)%i!=0) continue;
			long long d=i;
			if(a%d==b%d)
			{
				long long x=(d-a%d)%d;
				ans=min(ans,(a+x)/d*(b+x));
			}	
			d=(a-b)/i;
			if(a%d==b%d)
			{
				long long x=(d-a%d)%d;
				ans=min(ans,(a+x)/d*(b+x));
			}
		} 
		cout<<ans<<endl;
	}
	return 0;
}
