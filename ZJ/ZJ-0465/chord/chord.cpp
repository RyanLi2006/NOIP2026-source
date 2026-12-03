#include<bits/stdc++.h>
#define int long long
using namespace std;
const signed N=1e6+6,M=1e5+3;
int c,t,a,b,ans,primes[M],cnt,mink=1e18;
bool flag[N];
inline int qpow(int a,int k)
{
	int res=1;
	while(a)
	{
		if(a&1)res*=k;
		a>>=1;
		k*=k;
	}
	return res;
}
inline int solve(int x,int y)
{
	if(!flag[x]||!flag[y])
	{
		return x*y;
	}
	int res=1;
//	cout<<x<<" "<<y<<" ";
	for(int i=1; i<=cnt; i++)
	{
		int cnta=0,cntb=0;
		while(x%primes[i]==0)
		{
			cnta++;
			x/=primes[i];
		}
		while(y%primes[i]==0)
		{
			cntb++;
			y/=primes[i];
		}
//		res+=max(cnta,cntb)*primes[i];
		res*=qpow(max(cnta,cntb),primes[i]);
//		cout<<i<<" "<<res<<"\n";
		if(x<=1)
		{
			res*=y;
			break;
		}
		if(y<=1)
		{
			res*=x;
			break;
		}
	}
//	cout<<res<<"\n";
	return res;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	flag[0]=flag[1]=1;
	for(int i=2; i*i<N; i++)
	{
		if(!flag[i])
		{
			for(int j=i*2; j<N; j+=i)
				flag[j]=1;
		}
	}
	for(int i=2; i<N; i++)
	{
		if(!flag[i])
			primes[++cnt]=i;
	}
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);//默认a<b 
		if(b-a==1)
		{
			cout<<a*b<<"\n";
			continue;
		}
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		ans=1e18;
		for(int i=0; i<=a*b-b; i++)
		{
			ans=min(ans,solve(a+i,b+i));
//			if(solve(a+i,b+i)==ans)
//			{
//				cout<<i<<" "<<a+i<<" "<<b+i<<" "<<ans<<"\n";
//			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
9:04分电脑死机，打了一半的暴力代码一点没存
9:10复活
题意：求一个x使得a+x和b+x的最小公倍数最小
类型：数学题/脑子题
最小公倍数=ab公共因子（最大公约数）*ab非公共因子

暴力：O(t*a*b*170*10)

想正解：
观察到特殊性质均与|a-b|有关，这题突破点可能在|a-b|
什么情况下最小公倍数最小？
设a<b
b+x刚好是a+x的k倍，且使k最小，正确吗？
这时候最大公约数=a+x
最小公倍数=(a+x)*k
a/b<a+x/b+x
也就是说当发现k增大时就可以结束了，因为x越大a,b相差倍数也越大
如果我们二分这个k，那怎么快速得到a+x和b+x，难想，先去看其他题
*/
