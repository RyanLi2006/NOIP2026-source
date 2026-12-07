#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(x, y, z) for(ll x = y; x <= z; x++)
const ll INF = 0x3f3f3f3f3f3f3f3f, N = 5e5 + 10, LN = 20;
ll n, q;
ll a[N]; // 攻击力
ll b[N]; // 坐标
ll qsa[N], qsx[N];
ll jpr[N][LN + 2]; // 从 i 开始向右跳i个人后的最小起始，默认INF
ll jpl[N][LN + 2]; // 最小初始是要包含起点贡献即起点默认为a为0
void init(auto& jp)
{
	f(i, 0, n + 1) f(j, 0, LN + 1) jp[i][j] = INF;
	f(i, 1, n) jp[i][0] = a[i + 1];
	f(j, 1, LN) f(i, 1, n)
	{
//		cout<<"!"<<j<<" "<<i<<endl;
		ll nxt = i + (1ll << (j - 1));
		if(nxt > n) continue;
		ll has = qsa[nxt] - qsa[i];
		ll ned = jp[nxt][j - 1];
		ll ew = max(0ll, ned - has);
		jp[i][j] = jp[i][j - 1] + ew;
	}
}
void sov()
{
	cin >> n >> q;
	f(i, 1, n) cin >> a[i];
	f(i, 1, n) cin >> b[i];

	a[0] = a[n + 1] = INF, b[n + 1] = INF / 2, b[0] = -INF / 2;
	f(i, 1, n) qsa[i] = qsa[i - 1] + a[i], qsx[i] = qsx[i - 1 ] + b[i];
	init(jpr);
//	return;
	f(i, 1, n / 2) swap(a[i], a[n - i + 1]);
	f(i, 1, n) qsa[i] = qsa[i - 1] + a[i], qsx[i] = qsx[i - 1] + b[i];
	init(jpl);
//	return ;
	f(i, 1, n / 2) swap(a[i], a[n - i + 1]), swap(jpl[i], jpl[n - i + 1]);
	f(i, 1, n) qsa[i] = qsa[i - 1] + a[i], qsx[i] = qsx[i - 1 ] + b[i];
//	f(i, 1, n) f(j, 0, 2) cout<<i<<" "<<j<<" : "<<jpl[i][j]<<endl;
//	cout<<endl<<endl;
//	f(i, 1, n) f(j, 0, 2) cout<<i<<" "<<j<<" : "<<jpr[i][j]<<endl;
	while(q--)
	{
		ll v, tp, ti;//攻击力，在哪个挑战的左侧，剩余时间。
		ll ln, rn; // 左右第一个没击毙的
		cin >> v >> tp >> ti;
//		tp = lower_bound(b + 1, b + n + 1, tp) - b;
		if(tp > b[n])
		{
			cout << v << " ";
			continue;
		}
		if(tp < b[1])
		{
			ti -= b[1] - tp;
			tp = 1;
			if(ti >= 0 && v >= a[1]) v += a[1];
			else
			{
				cout << v << " ";
				continue;
			}
			for(ll i = LN; i >= 0; i--) if(v >= jpr[tp][i])
				{
					ll nxt = tp + (1ll << i);
					if(nxt > n) continue;
					if(ti < b[nxt] - b[tp]) continue;
					ti -= b[nxt] - b[tp];
					v += qsa[nxt] - qsa[tp];
					tp = nxt;
				}
			cout << v << " ";
			continue;
		}
		bool tur = 1;
		rn = lower_bound(b + 1, b + n + 1, tp) - b;
		ln = rn - 1;
		if(a[rn] <= v)
		{
			ti -= b[rn] - tp;
			if(ti < 0)
			{
				cout << v << " ";
				continue;
			}
			rn++;
			tp = rn - 1;
			v += a[rn - 1];
		}
		else if(a[ln] <= v)
		{
			tur = 0;
			ti -= 2 * (b[rn] - tp);
			ti -= tp - b[ln];
			if(ti < 0)
			{
				cout << v << " ";
				continue;
			}
			ln--;
			tp = ln + 1;
			v += a[ln + 1];
		}
		else
		{
			cout << v << " ";
			continue;
		}
		bool kp = 0;
		while(1)
		{
			if(tur && tp >= n) break;
			if(!tur && tp <= 1) break;
			if(v < a[rn] && v < a[ln]) break;
			if(ti <= 0) break;
//			cerr<<tur<<" "<<ti<<" "<<tp<<" "<<v<<" "<<ln<<" "<<rn<<endl;
			ll lstti = ti;
			if(tur)
			{
//			cerr<<"!"<<tp<<endl;
				ti -= b[rn - 1] - b[tp];
//				cerr<<"!"<<tp<<endl;
				tp = rn - 1;
				if(ti < 0) continue;
				for(ll i = LN; i >= 0; i--) if(v >= jpr[tp][i])
					{
						ll nxt = tp + (1ll << i);
						if(nxt > n) continue;
						if(ti < b[nxt] - b[tp]) continue;
						ti -= b[nxt] - b[tp];
						v += qsa[nxt] - qsa[tp];
						tp = nxt;
						rn = tp + 1;
					}
				if(v >= a[tp + 1]) break;
				tur ^= 1;
			}
			else
			{
				ti -= b[tp] - b[ln + 1];
				tp = ln + 1;
				if(ti < 0) continue;
				for(ll i = LN; i >= 0; i--) if(v >= jpl[tp][i])
					{
						ll nxt = tp - (1ll << i);
						if(nxt < 1) continue;
						if(ti < b[tp] - b[nxt]) continue;
						ti -= b[tp] - b[nxt];
						v += qsa[tp - 1] - qsa[nxt - 1];
						tp = nxt;
						ln = tp - 1;
					}
				if(v >= a[tp - 1]) break;
				tur ^= 1;
			}
			if(ti == lstti) 
			{
				if(kp) break;
				kp = 1;
			}
			else kp = 0;
			if(!tur)
			{
				ti -= 2 * (b[tp + 1] - b[tp]);
			}
			else
			{
//				cerr<<"!"<<tp<<endl;
//				cerr<<"!"<<2 * (b[tp] - b[tp - 1])<<endl;
				ti -= 2 * (b[tp] - b[tp - 1]);
			}
		}
//		cerr<<tur<<", "<<ti<<" "<<tp<<" "<<v<<" "<<ln<<" "<<rn<<endl;
		cout << v << " ";
//		continue;
	}
	cout << '\n';
}
signed main()
{
	freopen("brave.in", "r", stdin), freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	ll c, t;
	cin >> c >> t;
	while(t--) sov();
	return 0;
}
/*
0 1
6 1
8 1    2 8 1 1
-6 -4 -2 0 2 4
5 -3 1000
*/
