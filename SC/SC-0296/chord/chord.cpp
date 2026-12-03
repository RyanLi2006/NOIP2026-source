#include<bits/stdc++.h>
using namespace std;

const long long INF=1e18;
long long a,b;

void work()
{
	scanf("%lld%lld",&a,&b);
	if(a>b) swap(a,b);
	if(b%a==0) printf("%lld\n",b);
	else if(b-a==1) printf("%lld\n",a*b);
	else if(__gcd(a,b)!=1) printf("%lld\n",a*b/__gcd(a,b));
	else
	{
//		cout<<"T: ";
		long long ans=2*b-2*a,x,k=3;
		while(b-k*a>=0)
		{
			if((b-k*a)%(k-1)==0)
			{
//				cout<<"T "<<b<<" "<<k<<" "<<a<<endl;
				x=(b-k*a)/(k-1);
				if(ans>b+x)
				{
					ans=b+x;
//					cout<<"x: "<<x<<endl;
				}
			}
			k++;
		}
		if(ans>=b)
			printf("%lld\n",ans);
		else
		{
			long long l=1,r=b-a;
			ans=INF;
			while(l<=r)
			{
				if(l>=100000) break;
//				cout<<l<<" "<<r<<endl;
				long long la=a+l,lb=b+l;
				long long ra=a+r,rb=b+r;
				ans=min(ans,la/__gcd(la,lb)*lb);
				ans=min(ans,ra/__gcd(ra,rb)*rb);
				l++,r--;
			}
			printf("%lld\n",ans);
		}
	}
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)
		work();
	
	return 0;
}