#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define INF 0x3f3f3f3f
#define PII pair<int,int>
#define rep(k,a,b) for (int k = a;k <= b;k ++ )
#define all(a) a.begin(),a.end()
#define mem(a,b) memset(a,b,sizeof a)
#define pb push_back
#define vct vector 
#define endl "\n"
#define sz(a) ((int)a.size())

void solvemain()
{
	int a , b;cin >> a >> b;
	if (a == b)
	{
		cout << a << endl;
		return ;
	}

	int x =abs(a - b);
	ll ans = 1e18;
	int mx = max(a,b);
	auto calc=[&](int x){
		int na = a;int nb = b;
		if (mx % x != 0)
		na += x - mx % x,nb += x - mx % x;	
		ans = min(ans, na * 1ll *nb / __gcd(na,nb) );
	};

	
	for (int d = 1;d <=x / d; d ++ ){
		if (x % d == 0)
		{
			calc(d);
			calc(x / d);

		}
	}
	cout << ans << endl;
	
	
}


signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);
	int t = 1;
	int c;cin >> c >> t;

	auto st = clock();
	while (t -- )
	{
		solvemain();
	}



	cerr << "Time:" << double(clock() - st) / CLOCKS_PER_SEC << "ms" << endl;
	return 0 ;
}