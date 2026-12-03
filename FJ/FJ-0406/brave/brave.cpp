#include<iostream>
#include<algorithm>
using namespace std;
const int MAXN = 5e5 + 5;
int n,q,c,t,fx = 1;
int b,y,r;//yong shi
struct gw{
	long long gjl,x;
	bool vis;
}a[MAXN];
bool cmp(gw xx,gw yy){
	return xx.x < yy.x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >>q;
		for(int i = 1;i <= n;i++){
			cin >> a[i].gjl;
			a[i].vis = 0;
		}for(int i = 1;i <= n;i++){
			cin >> a[i].x;
		}
		sort(a + 1,a + 1 + n,cmp);
		while(q--){
			cin >> b >> y >> r;
			long long wz = -1;
			fx = 1;
			for(int i = 1;i <= n;i++){
				if(i == 1 && y < a[i].x) wz = 1;
				if(i == n && y > a[i].x) wz = n + 1;
				if(a[i - 1].x < y && y < a[i].x) wz = i;
			}
			if(wz == n + 1) r = -1;
			if(r >= (a[wz].x  - y)){
				r = r - (a[wz].x  - y);
				if(b >= a[wz].gjl){
					if(!a[wz].vis){
						b += a[wz].gjl;
						a[wz].vis = 1;
					}
					wz++;
				}else{
					wz--;
					fx = -1;
				}
			}else{
				r = -1;
			}
			while(r > 0){
				if(wz > n || wz < 1) r = -1;
				long long dis = abs(a[wz].x - a[wz-fx].x);
				if(r >= dis){
					r-=dis;
					if(b >= a[wz].gjl){
						if(!a[wz].vis){
						b += a[wz].gjl;
						a[wz].vis = 1;
					}
						wz = wz + fx;
					}else{
						fx = -fx;
						wz = wz + fx;
					}
				}else{
					r = -1;
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
}
/*
33
6 6
1 1 8 1 1 1
-6 -4 -2 0 2 4
6 -1 4
6 -1 5
6 -1 6
5 -1 1000
6 -1 1000
7 -1 1000
54
*/
