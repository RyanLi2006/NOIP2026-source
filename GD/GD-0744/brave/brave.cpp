#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const int MAXN = 1e5 + 5;

struct mo{
	int x,a;
	int pre = 0,nxt = 100001;
}wu[MAXN];

int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	int c,t;
	cin >> c >> t;
	for(int u = 0;u < t;++u){
		int n,q;
		cin >> n >> q;
		for(int i = 1;i <= n;++i){
			cin >> wu[i].a;
		}
		for(int i = 1;i <= n;++i){
			cin >> wu[i].x;
		}
		

		wu[0].pre = wu[0].nxt = 0;
		wu[n + 1].pre = wu[n + 1].pre = n + 1; 
		for(int i = 1;i <= n;++i){
			wu[i].pre = i - 1;
			wu[i].nxt = i + 1;
		}
		
		while(q--){
			int fangxiang = 1,zhuan = 0;
			ll b,y,r,next;
			cin >> b >> y >> r;
			ll nb = b,nx = y,nr = 0;
			
			if(nx > wu[n].x){
				cout << nb << " ";
				continue;
			}
			for(int i = 1;i <= n;++i){
				if(wu[i].x >= nx){
					next = i;
					break;
				}
			}
			int i = 0;
			while(next != 0 && next <= n && abs(wu[next].x - nx) + nr <= r){
				nr += abs(wu[next].x - nx);
				nx = wu[next].x;
				if(nb >= wu[next].a){
					zhuan = 0;
					nb += wu[next].a;
					wu[wu[next].pre].nxt = wu[next].nxt;
					wu[wu[next].nxt].pre = wu[next].pre;
					if(fangxiang == 1){
						next = wu[next].nxt;
					}else{
						next = wu[next].pre;
					}
				}else{
					zhuan++;
					fangxiang ^= 1;
					if(fangxiang == 1){
						next = wu[next].nxt;
					}else{
						next = wu[next].pre;
					}
				}
				if(zhuan == 2)break;
			}
			cout << nb << " ";
		}
		cout << "\n";
	}
	return 0;
}

