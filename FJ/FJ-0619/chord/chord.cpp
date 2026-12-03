#include <bits/stdc++.h>
#define int long long
using namespace std;

int c,t;
long long a,b;
long long ans;

long long gcd(long long x,long long y)//最大公因数 
{
	if(y==0)return x;
	else return gcd(y,x%y);
}

long long lcm(long long x,long long y)//最小公倍数 
{
	return x*y/gcd(x,y); 
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	for(;t>0;t--)
	{
		cin >> a >> b;
		if(a<b)swap(a,b);//保证a最大 
		if(c>=16 && c<=18)
		{
			int ans=lcm(a,b);
			int diff=a-b;
			int k=ceil((long double)a/diff);
			int now_a=k*diff;
			int x=now_a-a;
			int now_b=b+x;
			ans=min(ans,lcm(now_a,now_b));
			cout << ans << '\n';
			continue;
		}
		int x=0;//偏移量 
		ans=2e18;
		while(true)
		{
			long long l=lcm(a+x,b+x); 
			ans=min(ans,l);
			//if(l==a+x)break;//最小公倍数一定大于a与b，因此，如果说它等于最大的a，那么后面一定比它更大 
			if(a==b)break;//相等直接处理掉 
			if((a+x)%(a-b)==0)break;//第一种可以让lcm等于最大的a的情况，就是a+x=k*(a-b)，那么就是(a+x)%(a-b)==0  
			x++;
		}
		cout << ans << '\n';
	}
}

/*
signed main()
{
	freopen("chord6.in","r",stdin);
	cin >> c >> t;
	for(;t>0;t--)
	{
		cin >> a >> b;
		if(a<b)swap(a,b);//保证a最大 
		//a+x=k*(a-b) 找到最小的k！！！！！ 
		//(a+x)/diff=k
		//我们只需要求a/diff的值向上取整 ，得k 
		int ans=lcm(a,b);
		int diff=a-b;
		int k=ceil((long double)a/diff);
		int now_a=k*diff;
		int x=now_a-a;
		int now_b=b+x;
		ans=min(ans,lcm(now_a,now_b));
		cout << k << " " << ans << '\n';
	}
}
*/
