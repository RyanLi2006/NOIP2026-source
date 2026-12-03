#include <bits/stdc++.h>
using namespace std;

struct enemy{
	int x,a;
	bool dead;
	bool operator< (enemy other){
		return x < other.x;
	}
}e[500100];

int main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int c,t;
	cin >> c >> t;
	for (int T = 1;T = t;T++){
		int n,q;
		cin >> n >> q;
		for (int i = 1;i <= n;i++) cin >> e[i].a;
		for (int i = 1;i <= n;i++) cin >> e[i].x;
		for (int i = 1;i <= n;i++) e[i].dead = false;
		sort(e+1,e+n+1);
		bool dir = true;
		for (int i = 1,b,y,w;i <= q;i++){
			cin >> b >> y >> w;
			int l = 1,r = n;
			int mid = (l + r) / 2;
			int time =0;
			while (time < w){
				if (dir){
					while (!(e[mid].x > y && e[mid-1].x < y)){
						if (e[mid].x > y && e[mid-1].x > y) r = mid;
						else if (e[mid].x < y) l = mid + 1;
						mid = (l + r) / 2;
					}
					while(!e[mid].dead) mid++;
					time += e[mid].x - y;
				}
				else{
					while (!(e[mid].x < y && e[mid+1].x > y)){
						if (e[mid].x < y && e[mid+1].x < y) l = mid;
						else if (e[mid].x > y) r = mid - 1;
						mid = (l + r) / 2;
					}
					while(!e[mid].dead) mid--;
					time += y - e[mid].x;
				}
				if (time > w) break;
				if (e[mid].a <= b){
					e[mid].dead = true;
					b += e[mid].a;
				}
				else dir = !dir;
			}
			cout << b << ' ';
	    }
	    cout << endl;
	}
	return 0;
}
