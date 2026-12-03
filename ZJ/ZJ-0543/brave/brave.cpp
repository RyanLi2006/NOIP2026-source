#include<bits/stdc++.h>
#define ll long long
using namespace std;

const ll  inf = 1145141919810;
const int N = 5e5+5;
ll c, t, n, q, a[N], x[N], b[N], y[N], r[N];
ll pos1, pos2, typ, pos;

namespace Tol{
	void slv1 (int e, int f, int t)
	{
		pos1 = lower_bound(x+1,x+n+1,f)-x;pos2 = pos1-1;
		int res = e;
		if (pos1==n+1) return void (cout<<e<<' ');
		if (t>x[pos1]-f) {
			t-=x[pos1]-f;
			pos = pos1;
//			if (a[pos1]<=res) res+=a[pos1];
		}
		else return void (cout<<e<<" ");
		cout<<t<<"!\n";
		while (t>=0) {
			bool ok = false, flg;
//			cout<<pos1<<' '<<pos2<<"!\n";
			for (;pos1<=n;pos1++) {
				if (t<x[pos1]-x[pos]) break;
				t-=x[pos1]-x[pos];
				pos = pos1;
//				cout<<t<<"*\n";
				if (a[pos1]<=res) {res+=a[pos1];ok = true;flg = (pos1==n);}
				if (pos1<x[pos]) break;
//				cout<<pos1<<"! ";
			}
			if (flg) return void(cout<<res<<' '); 
			for (;pos2>=1;pos2--) {	
				t-=x[pos2]-x[pos];
				pos = pos2;
				cout<<t<<"*\n";
				if (a[pos2]<=res) {res+=a[pos2];ok = true;flg = (pos2==1);}
//				cout<<pos2<<"! ";
				if (pos2>x[pos]) break;
			}
			if (!ok||flg) return void(cout<<res<<' ');
		}
		return void(cout<<res<<' ');
	}
}

int main ()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios :: sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while (t--) {
		cin>>n>>q;
		for (int i=1;i<=n;i++) {
			cin>>a[i];
//			sum_a[i] = sum_a[i-1]+a[i];
		}
		a[n+1] = 0;
		for (int i=1;i<=n;i++)
			cin>>x[i];
		x[n+1] = inf;
		for (int i=1;i<=q;i++) {
			cin>>b[i]>>y[i]>>r[i];
			if (n<=2000&&q<=2000) Tol::slv1(b[i], y[i], r[i]);
		}
		cout<<'\n';
	}

	return 0;
}
