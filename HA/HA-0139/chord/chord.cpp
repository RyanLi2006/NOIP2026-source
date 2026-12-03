#include<iostream>
#include<cmath> 
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;
long long upd(long long a,long long b,long long g)
{
	if(a%g!=b%g)return -1;
	long long x=a%g;
	x=(g-x)%g;
	a+=x;
	b+=x;
	long long ans=a*b/g;
//	cout<<ans<<endl;
	return ans;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t,k;
	cin>>k>>t;
	while(t--)
	{
		long long a,b,ans=inf;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a<b)swap(a,b);
		long long c=a-b;
//		if(b==1)
//		{
//			cout<<a<<"\n";
//			continue;
//		}
//		if(c==1)
//		{
//			cout<<a*b<<"\n";
//			continue;
//		}
//		int x=b-c;
//		ans=a+x;
//		cout<<c<<"\n";
		for(long long i=1;i*i<=c;i++)
		{
			if(c%i==0)
			{
//				cout<<"maomao\n";
				long long maomao;
				maomao=upd(a,b,i);
				if(maomao!=-1)
				{
					ans=min(ans,maomao);		
				}	
				maomao=upd(a,b,c/i);
				if(maomao!=-1)
				{
					ans=min(ans,maomao);
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
 } 
 //9:35才写完，会不会有点慢了
 //半个小时想，半个小时写，欸，还是老了 
