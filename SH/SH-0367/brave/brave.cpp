#include<bits/stdc++.h>
using namespace std;

int c, t, n, q, aaa[500005], xxx[500005], a[500005], x[500005], id;
bool mp[200000000];
bool con(int aa){
	for(int i = 1; i <= n; i++){
		if(x[i] == aa){
			id = i;
			return false;
		}
	}
	return true;
}
void del(int bb){
	for(int i = bb; i <= n; i++){
		a[bb] = a[bb+1];
		x[bb] = x[bb+1];
	}
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++){
			cin >> aaa[i];
		}
		for(int i = 1; i <= n; i++){
			cin >> xxx[i];
		}
		while(q--){
			int b, y, d = 1, run = 1;
			long long r;
			cin >> b >> y >> r;
			for(int i = 1; i <= n; i++){
				a[i] = aaa[i];
 				x[i] = xxx[i];
			}
			while(run){
				for(int i = y; con(i); i += d){
					r--;
					//id = i;
					if(r <= 0){
						run = 0;
						break;
					}
				}
				if(b >= a[id]){
					b += a[id];
					del(id);
				}else{
					d = 0 - d;
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
} 
