#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using pii = pair<ll,ll>;
pii ax[600005];
ll ai(ll x){return ax[x].second;};
ll xi(ll x){return ax[x].first;};
ll lowerb(ll x, ll n){// y = 0  n = 6
//	cout<<"xx"<<endl;
	ll li=0, ri=n+1;
	while(li + 1 < ri){
		ll mid = (li + ri)/2;
//		cout<<"mxi:"<<mid<<" "<<xi(mid)<<endl;
		if(xi(mid) < x)
			li = mid;
		else
		 	ri = mid;
//		cout<<"liri:"<<li<<" "<<ri<<endl;
	}
//	cout<<"xxxcv"<<endl;
	return ri;// bug 
}
inline void solve()
{
	ll n,q;
	cin>>n>>q;
	ax[0].first = 0xc0c0c0c0c0c0c0c0;
	for(ll i=1; i<=n; ++i)
		cin>>ax[i].second;
	for(ll i=1; i<=n; ++i)
		cin>>ax[i].first;
	sort(ax+1, ax+n+1);
//	for(int i=0; i<=n; ++i)
//		cout<<xi(i)<<' '<<ai(i)<<'\n';
//	cout<<"x"<<endl;
	while(q--){
		ll b,y,tr;
		cin>>b>>y>>tr;
//		cout<<"xxx"<<endl;
		ll r = lowerb(y, n), l=r-1, trr = tr;
//		cout<<"l-r: "<<l<<' '<<r<<endl;
		bool x = 1; // 0 l    1 r
		while(trr >= 0){
			if(x){
				if(r > n) break;
				trr -= abs(xi(r) - y), y = xi(r);
				if(trr < 0) break;
				if(ai(r) <= b){
					b += ai(r);
					++r;
				}
				else
					x = 0;
			}
			else{
				if(l <= 0) break;
				trr -= abs(y - xi(l)), y = xi(l);
				if(trr < 0) break;
				if(ai(l) <= b){
					b += ai(l);
					--l;
				}
				else
					x = 1;
			}
			if(ai(r) > b && ai(l) > b) break;
//			cout<<"L: "<<l<<"  R: "<<r<<"  B:  "<<b<<endl;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
//	memset(ax, 0, sizeof(ax));
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int ccc,ttt=1;
	cin>>ccc>>ttt;
	while(ttt--)
		solve();
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000



红温了
警示后人
坐标下标分清楚 




I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
I love you
...
*/
