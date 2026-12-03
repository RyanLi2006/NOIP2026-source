#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
struct ci{
	ll x,y;
}a[105];
ll temp,sum,ans;
ll gcd(ll m,ll n)
{
	ll r,rm=m,rn=n;
	while(m!=0)
	{
		r=m;
		m=n%r;
		n=r;
	}
	return rm*rn/n;
}
bool isPrime(ll n)
{
	for(ll i=2;i*i<=n;i++)
	{
		if(n%i==0) return false;
	}
	return true;
}
int main()
{
	freopen("chord.in" ,"r",stdin);
	freopen("chord.out" ,"w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>a[i].x>>a[i].y;
		if(a[i].x>a[i].y)
		{
			temp=a[i].x;
			a[i].x=a[i].y;
			a[i].y=temp;
		}
		if(a[i].y%a[i].x==0) cout<<a[i].y<<endl;
		else{
			sum=a[i].y-a[i].x;
			if(isPrime(sum)&&sum>a[i].x)
			{
				a[i].y+=sum-a[i].x;
				a[i].x=sum;
				cout<<a[i].y<<endl;
			}
			else
			{
				while(a[i].x%sum!=0&&sum%a[i].x!=0)
				{
					a[i].x++;
					a[i].y++;
				}
				cout<<gcd(a[i].x,a[i].y)<<endl;
			}
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
