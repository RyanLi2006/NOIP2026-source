#include <bits/stdc++.h>
using namespace std;
long long c,t,aa,bb;

bool pr(long long x)
{
	if (x==0)return 0;
	for (long long i=2;i*i<=x;i++)
	{
		if (x%i==0)return 0;
	}
	return 1;
}

long long used(long long a,long long b) 
{
		long long ans=1e18;
		
		if (a==b)//不知道什么特殊性质 
		{
			return a;
		}
		
		if (a<b)swap(a,b);
		long long sum=a-b;
		
		if (sum==1)//特殊性质A 
		{
			ans=a*b;
			return ans;
		}
		if (pr(sum))//特殊性质C 
		{
			
			long long i=a-b-b;
			long long x=a+i,y=b+i;
			long long p=__gcd(x,y);
			ans=x*y/p;
			return ans;
			
		}
		for (long long i=0;i<=a-b;i++)//正常打个暴力 
		{
			
			long long x=a+i,y=b+i;
			long long p=__gcd(x,y);
			if(ans>=(x/p*y))ans=(x/p*y);
	
		}
		
		return ans;
		
}

//debug记录
//used函数有问题，只能进行一轮 ，无法返回数据 
//暴力区域的代码有问题 
 //特殊性质C的也有问题
 //尝试检查gcd与pr函数 
 //pr函数没问题
  //卧槽gcd函数有问题 
   
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin >>c>>t;
	while(t--)
	{
		cin >>aa>>bb;
		long long yep=used(aa,bb);
		cout <<yep<<endl;
	}
	
	return 0;
 } 

