#include<bits/stdc++.h>
using namespace std;
//开long long 
long long c,t;
long long a,b;
long long gcd(long long x,long long y)
{
	long long smax,smin;
	while(y>0)
	{
		smax=y;
		smin=x%y;
		x=smax;
		y=smin;
	}
	return x;
}
int main()
{
	//让最小公倍数最小，即为让（a+x)*(b+x)/gcd(a+x,b+x)
	//gcd(a+x,b+x)<=abs(a%b) 
	//a,b相差1的公倍数直接等于二者相乘
	//a,b相等的公倍数等于二者本身 
	//当一方为另一方倍数时，公倍数等于较大的一方 
	//以上80分 
	//瞪眼法发现abs(a-b)为质数时，最小公倍数2*abs(a-b) 
	//90分
	
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		//多测数据要清空
		long long a1=max(a,b);
		long long b1=min(a,b);
		a=a1;b=b1; //保证a比b大
		if(a==b)
		{
			//cout<<"a:";
			cout<<a<<'\n';
			continue;
		} 
		if(a%b==0)
		{
			cout<<a<<'\n';
			continue;
		}
		long long x=0,s=0;
		long long ans=1e18;
		long long w=a-b; //理论上最大公因数的极限 
		if(w>2000000)
		{
			//cout<<"(a-b)>10000  ";
			cout<<2*(a-b)<<'\n';
			continue;
		}
		for(x=0;1;x++)
		{
			s=gcd(a+x,b+x);
			ans=min(ans,(a+x)*(b+x)/s);
			//cout<<"s:"<<s<<'\n';
			//cout<<"(a+x):"<<(a+x)<<'\n'<<"(b+x):"<<(b+x)<<'\n';
			if((b+x)%w==0) break; //最大公因数达到极限值 
		}  
		//cout<<"ans:";
		cout<<ans<<'\n';
	}
	return 0;
 } 
