#include<bits/stdc++.h>
using namespace std;
const long long Maxx = 5e18 + 50;
long long a,b,k,n,m,ans,lin,v[350],cnt;
long long _gcd(long long n,long long m)
{
	if(m == 0)return n;
	else return _gcd(m,n % m);
}
void ccx123bc(long long m)
{
	//cerr << "ccx123bc !!" << endl;
	long long n = m;
	if(n <= 1)return;
	for(int i = 2;i * i <= n;i++)
	{
		while(n % i == 0)
		{
			v[++cnt] = i;
			n /= i;
		}
	}
	if(n > 1)v[++cnt] = n;
	//cerr << "v数组: ";
	//for(int i = 1;i <= cnt;i++)cerr << v[i] << " ";
	//cerr << endl;
	return;
}
void solve()
{
	for(int i = 0;i <= 100;i++)v[i] = 0;
	ans = n = m = lin = k = cnt = 0;
	cin >> a >> b;
	if(a > b)swap(a,b);//n < m
	if(a == b)
	{
		cout << a << "\n";
		return;
	}
	if(b >= a * 2)
	{
		ans = Maxx;
		ccx123bc(b - a);
		int lin = (1 << cnt);
		//cerr << "lin: " << lin << endl;
		for(int i = 0;i < lin;i++)
		{
			long long res = 1;
			//cerr << "i: " << i << endl;
			int j = 1,qq = i;
			while(qq > 0)
			{
				if(qq % 2 == 1)res *= v[j];
				//cerr << "j,qq,qq%2,res: " << j << " " << qq << " " << qq % 2 << " " << res << endl;
				qq /= 2;
				j++;
			}
			if(a * res > b - a)continue;
			ans = min(ans,b + (b - a) / res - a);
		}
	}
	else
	{
		n = a / (b - a);
		if(n * (b - a) != a)n++;
		lin = (n * b - n * a) - a;
		ans = (a + lin) * (b + lin) / _gcd(a + lin,b + lin);
	}
	cout << ans << "\n";
	return;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin >> C >> T;
	while(T--)solve();
	return 0;
}
//big#Surprise@26
/*
ans = (a + m) * (b + m) / _gcd(a + m,b + m)
k(a + m) = b + m
解出m 
m = (b - ka) / (k - 1) = (b - a) / (k - 1) - a

1.若b >= a * 2
b - a为常数，k - 1要能整除b - a,而且最后求出来一定是k(a + m) = b + m的结果
所以应该让m越小越好 
对b - a进行质因数分解，求出所有可能的k然后往里带入求出m 
然后求出ans = (a + m) * (b + m) / _gcd(a + m,b + m) = b + m
2.若b < a * 2
貌似a = 2*b - 2*a的时候最小
但是2*b - 2*a有时候比a小
(⊙o⊙)  
n(b - a)不就行了 
只要n(b - a) >= a就行 
ans也就出来了 

样例:
0 4
2 7
3 5 
4 7
10 18

10
12
18
48


duipai : 
0 3
6 34
7 31
12 50

0 1
6 51

0 4
3 8
8 3
4 11
63 1000000000


*/
