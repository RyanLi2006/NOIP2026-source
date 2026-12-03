#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q;
struct Joanne{
	int a,x;
}w[500010],tmp[500010];
bool cmp(Joanne p,Joanne q){
	return p.x < q.x;
}
int b[500010],y[500010],r[500010];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin >> c >> T;
	if(c >= 15 && c <= 17){
		while(T--){
			cin >> n >> q;
			for(int i = 1;i <= n;i++){
				cin >> w[i].a;
			}
			for(int i = 1;i <= n;i++){
				cin >> w[i].x;
			}
			sort(w + 1,w + n + 1,cmp);
			for(int i = 1;i <= q;i++){
				cin >> b[i] >> y[i] >> r[i];
				r[i] += y[i];
			}
			for(int i = 1;i <= q;i++){
				for(int j = 1;j <= n;j++){
					if(w[j].a <= b[i] && w[j].x <= r[i]) b[i] += w[j].a;
				}
				cout << b[i] << " ";
			}
		}
	}
	else{
		while(T--){
			cin >> n >> q;
			for(int i = 1;i <= n;i++){
				cin >> w[i].a;
			}
			for(int i = 1;i <= n;i++){
				cin >> w[i].x;
			}
			sort(w + 1,w + n + 1,cmp);
			for(int i = 1;i <= q;i++){
				cin >> b[i] >> y[i] >> r[i];
			}
			for(int i = 1;i <= q;i++){
				bool flag = 1;//1 go go go 0 back back back
				for(int j = 1;j <= n;j++){
					tmp[j].a = w[j].a;
					tmp[j].x = w[j].x;
				}
				tmp[n + 1] = Joanne{0,(int)(1e18)};
				int cnt = 0;
				while(r[i] >= 0){
					int f;
					if(flag == 1) f = lower_bound(tmp + 1,tmp + n + 1,Joanne{0,y[i]},cmp) - tmp;
					else f = lower_bound(tmp + 1,tmp + n + 1,Joanne{0,y[i]},cmp) - tmp - 1;
					if(flag == 0 && cnt > 1) f--;
	//				cout << "f:" << f << endl;
					int a = tmp[f].a,x = tmp[f].x;
					if(r[i] - abs(y[i] - x) >= 0) r[i] -= abs(y[i] - x);
					else break;
					y[i] = x;
	//				cout << "y[i]:" << y[i] << endl;
					if(b[i] >= a){
						tmp[f].x = -1e18;
						b[i] += a;
					}
					else flag = !flag;
					cnt++;
				}
				cout << b[i] << " ";
			}
			cout << '\n';
		}
	}
	return 0;
}
