#include<bits/stdc++.h>
using namespace std;
struct Mon{
	int a, x, nex, fro;
}In[200005], a[200005];
int C, T, n, q, b, y;
int fang = 1;//1向右 -1向左 
long long r, ans;
bool cmp(Mon a, Mon b) {
	return a.x < b.x;
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> C >> T;
	while(T--) {
		cin >> n >> q;
		for(int i = 1; i <= n; i++)
			cin >> In[i].a >> In[i].x;
		sort(In + 1, In + n + 1, cmp);
			
		while(q--) {
			cin >> b >> y >> r;
			if(y > In[n].x) {
				cout << b << endl;
				continue;
			}
			int fla = 0;
			if(y < In[1].x) {
				fla = 1;
				if(a[1].a > b) {
					cout << b << " ";
					continue;
				}
				else {
					b += a[1].a;
					r -= a[1].x - y;
					y = 1;
				}
			}
			for(int i = 1; i <= n; i++) {
				a[i].a = In[i].a;
				a[i].x = In[i].x;
				a[i].fro = i - 1;
				a[i].nex = i + 1;
				if(fla == 0)
				if(a[i].x > y && a[i - 1].x < y) {
					r += y - a[i - 1].x;
					y = i - 1;
				}
			}
			fang = 1;
			ans = b;
			while(1) {
				if(fang == 1 && a[y].nex == n + 1 || fang == -1 && a[y].fro == 0) {
					cout << ans << " ";//走到头了 
					break; 
				}
				if(fang == 1 && a[a[y].nex].x - a[y].x > r || fang == -1 && -a[a[y].fro].x + a[y].x > r) {
					cout << ans << " ";//时间不够 
					break; 
				}
				if(a[y].a > ans)//当前与下一个均打不过 
					if(fang == 1 && a[a[y].nex].a > ans || fang == -1 && a[a[y].fro].a > ans)  {
						cout << ans << " ";
						break; 
					}
				if(fang == 1) {
					if(ans >= a[a[y].nex].a) {
						ans += a[a[y].nex].a;
						a[y].nex = a[a[y].nex].nex;
						a[a[a[y].nex].nex].fro = y;
						continue;
					}
					else {
						fang = -1;
						y = a[y].nex;
						r -= a[a[y].nex].x - a[y].x;
						continue;
					}
				}
				if(fang == -1) {
					if(ans >= a[a[y].fro].a) {
						ans += a[a[y].fro].a;
						a[y].fro = a[a[y].fro].fro;
						a[a[a[y].fro].fro].nex = y;
						continue;
					}
					else {
						fang = 1;
						y = a[y].fro;
						r -= -a[a[y].fro].x + a[y].x;
						continue;
					}
				}
			}
		}
		cout << endl;
	}
	return 0;
}


