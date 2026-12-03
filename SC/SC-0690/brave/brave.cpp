#include<bits/stdc++.h>
using namespace std;
const int N = 500005;
int c , t , n , q;
long long a[N] , x[N] , aa[N] , b[N] , y[N] , r[N];
void Solve(int i)
{
	for(int j = 1 ; j <= n ; j++)
		aa[j] = a[j];
	if(y[i] > x[n])
	{
		cout << b[i];
		return;
	}
	int R = r[i];
	int d = 1 , pos = upper_bound(x + 1 , x + 1 + n , y[i]) - x;
	R -= x[pos] - y[i];
	if(R < 0)  
	{
		cout << b[i];
		return;
	}
	if(aa[pos] > b[i])  d ^= 1;
	else  b[i] += aa[pos] , aa[pos] = 0;
	while(R > 0 && (pos <= n && pos >= 1))
	{
//		cout << pos << " ";
		if(a[pos + 1] > b[i] && a[pos - 1] > b[i])
			break;
		if(d == 1)  pos++ , R -= x[pos] - x[pos - 1];
		else  pos-- , R -= x[pos + 1] - x[pos];
		if(R < 0)  break;
		if(pos > n || pos < 1)  break;
		if(aa[pos] > b[i])  d ^= 1;
		else b[i] += aa[pos] , aa[pos] = 0; 
	}
	cout << b[i];
//	cout << "\n"; 
}
int main ()
{
	ios :: sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
//	freopen("1.txt" , "r" , stdin);
//	freopen("2.txt" , "w" , stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for(int i = 1 ; i <= n ; i++)
			cin >> a[i];
		for(int i = 1 ; i <= n ; i++)
			cin >> x[i];
		for(int i = 1 ; i <= q ; i++)
			cin >> b[i] >> y[i] >> r[i];
		for(int i = 1 ; i <= q ; i++)
		{
			Solve(i);
			if(i < q)  cout << " ";
		}
		cout << "\n";
	}
}