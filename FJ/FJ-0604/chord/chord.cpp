#include <bits/stdc++.h>
#define int long long

using namespace std;

bool isz(int x){
	int k=sqrt(x);
	for(int i=2;i<=k;i++)if(x%i==0)return 0;
	return 1;
}

void solve () {
	int a, b; cin >> a >> b;
	if (a >b)swap(a,b);
	int d = b-a;
	if (d==0)return cout<<a<<'\n',void();
	if (d/a) {
		if(isz(d))return cout<<2*d<<'\n',void();
		int l = (a+(d%a)/(d/a));
		int i = 0;
		while(d%l){
			i++;
			l = (a + (d-(d/a*a-i*a))/((d/a) -i));
		}
		cout<<l+d<<'\n';
		return;
	}
	int y =(a+d-1)/d;
	cout << (y*(y+1)*d) << '\n';
}

signed main () {
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	ios :: sync_with_stdio (false), cin.tie (0), cout.tie (0);
	int TTT; cin >> TTT >> TTT; while (TTT --)
	solve ();

	return 0;
}

