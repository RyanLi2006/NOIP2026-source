#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

ll n,q;
struct node{
	ll atk,x;
}a[500010];
bool cmp(node p,node q){return p.x < q.x;}
ll b[500010],sx[500010],t[500010];

ll read(){
	ll res = 0,f = 1;
	char c = getchar();
	while(!isdigit(c)){
		if(c == '-')f = -1;
		c = getchar();
	}
	while(isdigit(c)){
		res = res * 10 + c - '0';
		c = getchar();
	}
	return res * f;
}

ll dist(ll x1,ll x2){return abs(x1 - x2);}

void init(){
	n = read();
	q = read();
	for(ll i = 1;i <= n;i++){
		a[i].atk = read();
	}
	for(ll i = 1;i <= n;i++){
		a[i].x = read();
	}
	for(ll i = 1;i <= q;i++){
		b[i] = read();
		sx[i] = read();
		t[i] = read();
	}
}

void solve(){
	for(ll j = 1;j <= q;j++){
		ll l = 1,r = n,mid;
		while(l <= r){
			mid = (l + r) / 2;
			if(a[mid].x < sx[j]){
				l = mid + 1;
			}else{
				r = mid - 1;
			}
		}
		r = l--;
		//cout << l << ":" << r << '\n';
		ll dir = 1,nx = sx[j],natk = b[j],sum = 0;
		while(sum <= t[j]){
			ll nxt;
			if(dir == 1){
				if(r > n)break;
				nxt = dist(nx,a[r].x);
				nx = a[r].x;
				sum += nxt;
				if(sum > t[j])break;
				if(natk >= a[r].atk){
					natk += a[r].atk;
					r++;
				}else{
					dir = 0;
				}
			}
			if(dir == 0){
				if(l < 1)break;
				nxt = dist(nx,a[l].x);
				nx = a[l].x;
				sum += nxt;
				if(sum > t[j])break;
				if(natk >= a[l].atk){
					natk += a[l].atk;
					l--;
				}else{
					dir = 1;
				}
			}
			if(a[l].atk > natk && a[r].atk > natk)break;
		}
		cout << natk << " ";
	}
	cout << '\n';
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c = read();
	int T = read();
	while(T--){
		init();
		solve();
	}
	
	return 0;
}
