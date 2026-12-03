#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,a,b;
int check(int x)
{
	int rem=(x-a%x)%x;
	return (a+rem)*(b+rem)/x;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b)
		{
			cout<<b<<'\n';
			continue;
		}
		int delta=b-a,ans=1e18;
		for(int i=1;i*i<=delta;i++)
		{
			if(delta%i==0)
			{
				ans=min(ans,check(i));
				if(i*i!=delta) ans=min(ans,check(delta/i));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
lcm(a+x,b+x)=(a+x)*(b+x)/gcd(a+x,b+x)

注意到其差值不会有变化，考虑枚举其差值的因数代表最后的最大公因数

由于枚举的是差值的因数，所以必然有a+x和b+x同余

算出这个余数，将其补为一个整的，使得两个数都能被这个因数整除

只需要枚举delta的因数，时间复杂度O(T\sqrt(delta))

能过？

也就是说，是hydk2012赢了

writer:hydk2012

exp:100pts

D:\work\chord>FC D:\work\chord\chord.out D:\work\chord\chord6.ans
正在比较文件 D:\WORK\CHORD\chord.out 和 D:\WORK\CHORD\CHORD6.ANS
FC: 找不到差异
*/