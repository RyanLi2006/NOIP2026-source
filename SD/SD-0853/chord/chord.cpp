#include<iostream>
#include<algorithm> 
using namespace std;
const long long inf=1e18;
int c,t;
long long ans;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		ans=0x3f3f3f3f3f3f3f3f;
		long long a,b;
		cin>>a>>b;
		if(a<b){swap(a,b);}
		if(a==b){cout<<a<<"\n";continue;}
		if(c>=16&&c<=18)
		{
			long long yuan=b;
			b=(b+a-b-1)/(a-b)*(a-b);
			long long x=b-yuan;
			ans=(a+x)*(b)/(a-yuan);
			cout<<min(ans,a*b/__gcd(a,b))<<"\n";
			continue;
		}
		if(c==19||c==20)
		{
			for(int i=1;i<=sqrt(a-b);i++)//枚举gcd 
			{
				if((a-b)%i){continue;}
				long long w1=i;
				//gcd(a-b,b+x)=w1,求x 最小值
				long long ha=(b+w1-1)/w1*w1;
				while(__gcd(ha/w1,(a-b)/w1)!=1&&ha<=inf){ha+=w1;}
				long long x=ha-b;
				ans=min(ans,(a+x)*(b+x)/__gcd(a-b,b+x));
				if(w1*w1!=a-b)
				{
					long long w2=(a-b)/w1;
					long long ha=(b+w2-1)/w2*w2;
					while(__gcd(ha/w2,(a-b)/w2)!=1&&ha<=inf){ha+=w2;}
					long long x=ha-b;
					ans=min(ans,(a+x)*(b+x)/__gcd(a-b,b+x));
				}
			}
			cout<<ans<<"\n";
			continue;
		}
		for(int x=0;x<=a-b;x++)
		{
			ans=min(ans,1ll*(a+x)*(b+x)/__gcd(a-b,b+x));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
