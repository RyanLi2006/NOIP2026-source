#include<bits/stdc++.h>

using namespace std;

#define int long long

int a,b,ans,d;
int xya,t;


vector<int> p;

int lcm(int x,int y)
{
	int gc = __gcd(x,y);
	return x / gc * y;
}

void solve()
{
	cin >> a >> b;
	if(a > b) swap(a,b);
	ans = lcm(a,b);
	d = b - a;
	
	if(d == 0)
	{
		cout << a << '\n';
		return;
	}
	if(d == 1)
	{
		cout << a * b << '\n';
		return;
	}
	
	p.clear();
	for(int i = 2;i * i <= d;i++)
		while(d % i == 0) 
		{
			p.push_back(i);
			d /= i;
		}
	if(d > 1) p.push_back(d);
		
	int k = p.size();
	for(int S = 0;S < (1 << k);S++) 
	{
		int gc = 1;
		for(int i = 0;i < k;i++) if(S & (1 << i)) gc *= p[i];
		
//		cout << "gcgc: " << gc << " "; 
		int nk = (a + gc - 1) / gc;
		int x = nk * gc - a;
		ans = min(ans,lcm(a+x,b+x));
	}
	cout << ans << '\n';
	return;
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);

    cin >> xya >> t;
    while(t--) solve();
    return 0;
}
