#include <bits/stdc++.h>
#define pb push_back
#define int long long
using namespace std;

int c,T,a,b; 
set<int> st;
vector<int> vec;
void solve1()
{
	int x=a,y=b;
	a=max(x,y);
	b=min(x,y);
	int d=a-b;
	int ans=1e18;
	for (int kk=0;kk<=d;kk++)
	{
		ans=min(ans,(a+kk)*(b+kk)/(__gcd(a+kk,b+kk)));
	}
	cout << ans << "\n";
}
void solve2()
{
	cout << a*b << "\n";
}
void solve()
{
	cin >> a >> b;
	st.clear();
	vec.clear();
	int x=a,y=b;
	a=max(x,y);
	b=min(x,y);
//	int ans=5e18;
//	for (int kk=0;kk<=a-b;kk++)
//	{
//		ans=min(ans,(a+kk)*(b+kk)/(__gcd(a+kk,b+kk)));
////	    cout << ans << " ";
//	}
//	cout << ans << "\n";
	if (a-b<=10000) solve1();
	else if (a-b==1) solve2();
	else 
	{
		if (a==b)
		{
			cout << a << "\n";
			return;
		} 
		int d=a-b;
		int upp=a/b;
		for (int i=1;i*i<=d;i++)
		{
			if (d%i==0)
			{
				if (i+1<=upp)
					st.insert(i);
				if (d/i+1<=upp)
					st.insert(d/i);
			}
		}
		for (set<int> ::iterator it=st.begin();it!=st.end();++it)
			vec.pb(*it);
		int ans=(a*b)/__gcd(a,b);
		for (int i=0;i<(int)vec.size();i++)
			ans=min(ans,d*(vec[i]+1)/vec[i]);
		cout << ans << "\n";
	}
	
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin >> c >> T;
	while (T--)
		solve();
}
/*
1.貌似较大值是较小值的几倍时最优
2.推式子发现:x=(a-kb)/(k-1) 
ans=x+a=k(a-b)/(k-1)
因为k和k-1是互质的，所以考虑对a-b分解质因数
枚举(k-1),计算一下 
有上界
特判相等 
1.注意边界情况，多造点小数据
2.MLE，RE 
3.多测清空 

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 1
900000001 999999991
10999998900

0 4
1 1
1000 1
4 13
999 1000
*/
