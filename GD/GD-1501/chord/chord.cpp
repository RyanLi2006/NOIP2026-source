#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fo(i,a,b) for(ll i=a;i<=b;i++)
#define fd(i,a,b) for(ll i=a;i>=b;i--)
const int N=5e5+5;
ll te,_,a,b,mi,x,y,j,q[N],t;
void S()
{
	cin>>a>>b;
	if(a==b)
	{
		cout<<a<<endl;
		return;
	}
	if(a>b)swap(a,b);
	if(b%a==0)
	{
		cout<<b<<endl;
		return;
	}
	x=b-a;
	t=0;
	fo(i,1,sqrt(x))
	{
		if(x%i==0)
		{
			if(i*i!=x)q[++t]=x/i;
			q[++t]=i;
		}
	}
	sort(q+1,q+t+1);
	// find >=a's min j and x%j=0
	if(x>a)
	{
		int l=1,r=t,mi,s=t;
		while(l<=r)
		{
			mi=l+r>>1;
			if(q[mi]>=a)r=mi-1,s=mi;
			else l=mi+1;
		}
		x=q[s];
	}
//	fo(j,a,x/2)
//	{
//		if(x%j==0)
//		{
//			x=j;
//			break;
//		}
//	}
	y=(a+x-1)/x*x;
//	cout<<x<<" "<<a<<" "<<y<<endl;
//	x=__gcd(y,b+y-a);
//	cout<<x<<" "<<y<<endl;
	cout<<y*(b+y-a)/x<<endl;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	cout<<abs(&st-&ed)/1048576.0<<endl;
	cin>>te>>_;
	while(_--)S();
}
