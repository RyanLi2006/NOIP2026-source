#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long n;
long long cnt;
long long j,wj;
//long long ys[]
//void fj(long long x)
//{
//	for(long long i=1;i*i<=x;i++)
//	{
//		if(x%i==0)
//		{
//			
//		}
//	}
//}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a%b==0)
		{
			cout<<a<<"\n";
			continue;
		}
		n=a-b;
		cnt=ceil(1.000*b/n);
		if(2*b>=n) cout<<cnt*(cnt+1)*n<<"\n";
		else{
			for(long long i=b;i<=n;i++)
			{
				if(n%i==0)
				{
					cout<<n+i<<"\n";
					break;
				}
				j=i-b+1;
				if(j*i>n)
				{
					cout<<wj+n<<"\n";
					break;
				}
				if(n%j==0)
				{
					if(n/j<=b||j*j>n)
					{
						cout<<wj+n<<"\n";
						break;
					}
					wj=n/j;
				}
			}
		}
	}
} 
