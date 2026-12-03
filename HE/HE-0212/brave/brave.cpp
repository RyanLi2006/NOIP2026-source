#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c, T, n, q, att, x, t;

struct shiroko{
	ll attack, pos;
}m[500005];

ll tf(ll a){
	ll l = 1, r = n, ans = 0, mid;
	while(l <= r){
		mid = (l + r) >> 1;
		if(m[mid].pos >= x) ans = mid, r = mid - 1;
		else l = mid + 1;
	}
	return ans;
}

int main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);
	cin >> c >> T;
	while(T--){
		cin >> n >> q;
		for(int i = 1;i <= n;i++) cin >> m[i].attack;
		for(int i = 1;i <= n;i++) cin >> m[i].pos;
		for(int i = 1;i <= q;i++){
			cin >> att >> x >> t;
			if(x > m[n].pos) cout << att << " ";
			else {
				ll r = tf(x), l = r - 1;
				bool way = true, xf = false;
				t -= m[r].pos - x;
				x = m[r].pos;
				while(t >= 0){
					if(way && m[r].attack <= att) att += m[r].attack, r++;
					else if(!way && m[l].attack <= att) att += m[l].attack, l--;
					else if(way && m[r].attack > att) way = false;
					else if(!way && m[l].attack > att) way = true;
					if((way && r > n) || (!way && l <= 0) || (m[l].attack > att && m[r].attack > att)){
						cout << att << " ";
						xf = true;
						break;
					}
					if(way) t -= m[r].pos - x, x = m[r].pos;
					else t -= x - m[l].pos, x = m[l].pos;
				}
				if(!xf) cout << att << " ";
			}
		}
		cout << "\n";
	}
	return 0;
}
