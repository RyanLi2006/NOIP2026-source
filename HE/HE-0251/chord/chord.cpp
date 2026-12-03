#include <bits/stdc++.h>
using namespace std;
#define ll long long
int c,t; 
ll a,b,cha,x;
ll ans;
ll gcd(ll x,ll y)//求最大公因数 
{
	if ((x%y)==0)
	{
		return y;
	}
	else
	{
		return gcd(y,x%y);
	}
}
int main()
{

	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	while (t--)
	{
		cin>>a>>b;
		if (a<b)
		{
			swap(a,b);
		}//保证a最大
		cha=a-b;
		
		if (b==0)//如果有0一定是b 
		{
			ans=max(a,b)+1;//答案就是最大的+1 
		}
		else if (gcd(a,b)==b)//a是b的倍数 
		{
			ans=a;
		}
		else if (cha>b)//如果cha>b 
		{	//让cha是b+x的倍数
			//找cha的因数
			//让刚刚大于b的因数来当b+x 
			//从b开始找
			//时间会爆 
			for (int i=1;i<=cha-b;i++)
			{
				if (i>100000)//好卡兄弟，好卡 
				{
					x=cha-b;
					break;
				} 
				if (cha%(b+i)==0)
				{
					x=i;
					break;
				}
			}
			ans=(a+x)/gcd((a+x),(b+x))*(b+x);
		}
		else if (cha<b)
		{//让b+x是cha的倍数
			if (b%cha==0)
			{
				x=0;
			}
			else
			{
				x=cha*(b/cha+1)-b;
			}
			ans=(a+x)/gcd((a+x),(b+x))*(b+x);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
11.10拿下全部样例 
*/
