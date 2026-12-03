#include<bits/stdc++.h>
using namespace std;
const long long N=1e5+11,M=1e9;////-------
long long z[N],zz;
bool b[N];
inline long long gcd(long long y,long long x)
{
	long long z;
	while(x!=0)
		z=x,x=y%x,y=z;
	return y;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(long long i=2; i*i<=M; i++)
		if(b[i]==false)
		{
			z[++zz]=i;
			for(long long j=2; i*j<N; j++)
				b[i*j]=true;
		}
//	for(long long i=1; i<=zz; i++)
//		cout<<z[i]<<' ';
//	cout<<endl<<gcd(11,7)<<' '<<gcd(18,12)<<endl;
	long long id,T,x,y,ans,c,d,e;
	cin>>id>>T;
	while(T--)
	{
		scanf("%lld%lld",&x,&y);
		if(x>y)
			swap(x,y);
		c=y-x;
		ans=x*y/gcd(y,x);
//		cout<<c<<' '<<gcd(x,y)<<endl;
		if(c>=x)
		{
			for(long long i=1; i*i<=c; i++)
				if(c%i==0)
				{
					if(i>=x && i-x<ans)
						ans=i-x;
					if(c/i>=x && c/i-x<ans)
						ans=c/i-x;
				}
			printf("%lld\n",x+ans+c);
		}
		else
		{
			for(long long i=1; i*i<=c; i++)
				if(c%i==0)
				{
					d=x/i;
					if(d*i<x)
						d++;
//					x=d*i,y=d*i+c;
//					ans=min(ans,x*y/i);
					ans=min(ans,d*i*(d*i+c)/i);
					
					e=i;
					i=c/i;
					d=x/i;
					if(d*i<x)
						d++;
					ans=min(ans,d*i*(d*i+c)/i);
					
					i=e;
				}
			printf("%lld\n",ans);
		}
	}
	return 0; 
}
/*

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999




0 4
1 1
1000 1
4 13
999 1000


6 1
900000001 999999991



9:45
有点晕啊，做了好一会，头还是晕，希望大数据别演我，刚看这题的时候绝望了还以为是数论
加油加油 

*/
