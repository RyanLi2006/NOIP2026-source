#include<bits/stdc++.h>
using namespace std;
constexpr int N = 5e5 + 5;
typedef long long ll;
int c, t, n, q;
ll b, y, r;
pair<ll, ll> a[N];
ll bir(ll x){
	ll l = 0, r = n - 1;
	ll mid;
	while(l <= r){
		mid = (l+r)>>1;
		if(a[mid].first <= x)	l = mid + 1;
		if(a[mid].first > x)	r = mid - 1;
	}
	return l;
}
int main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 0; i < n; ++i)	cin >> a[i].second;
		for(int i = 0; i < n; ++i)	cin >> a[i].first;
		while(q--){
			cin >> b >> y >> r;
			ll j = bir(y) , i = j - 1;
			int face = 1;
			int step=0;
			while(r){
				// cout<<q<<":"<<++step<<' '<<r<<endl;
				if(face){
					if(j > n - 1)	break;
					if(a[j].first - y > r)	break;
					r -= a[j].first - y;
					y = a[j].first;
					if(b >= a[j].second)	b += a[j++].second;
					else face = 0;
				}
				else {
					if(i < 0)	break;
					if(y - a[i].first > r)	break;
					r -= y - a[i].first;
					y = a[i].first;
					if(b >= a[i].second) b += a[i--].second;
					else face = 1; 
				}
				if(i >= 0 && j < n && b < a[i].second && b < a[j].second)	break;
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}