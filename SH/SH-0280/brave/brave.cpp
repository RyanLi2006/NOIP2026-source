#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
int gj[500000+10];
int zb[500000+10];
bool vis[500000+10];
int b,y,r,yi;
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c>> t;
	while (t--) {
		cin >> n >> q;
		for (int i=1;i<=n;i++) {
			cin >> gj[i];
		}
		for (int i=1;i<=n;i++) {
			cin >> zb[i];
		}
		while (q--) {
			memset(vis,0,sizeof vis);
			cin >> b >> y >> r;
			bool fx=1;//1向正方向，2向负方向
			int nzbi,nzb;//nzb下一个要去的坐标的下标
			//第一轮
			//找到下一个可以吃的 
			nzbi=upper_bound(zb+1,zb+n+1,y)-zb;
			nzb=zb[nzbi];
			//在最大的右边，直接什么都吃不到 
			if (nzbi==n+1) {
				cout << b << " ";
				continue; 
			}
			//时间不足以走到，也吃不到 
			else if (r<nzb-y) {
				cout << b << " ";
				continue;
			}
			//吃 
			else {
				r-=nzb-y;
				y=nzb;
				yi=nzbi;
				if (b>=gj[nzbi]) {
					vis[nzbi]=1;
					b+=gj[nzbi];
				}
				else fx=!fx;
			}
			while (1) {
				//正向
				if (yi>1 && yi<n && b<gj[yi-1] && b<gj[yi+1]) {
					cout << b << " ";
					break;
				}
				if (fx) {
					//一直往后走，找能吃的
					nzbi=yi+1;
					while (nzbi<=n) {
						if (vis[nzbi]==1) nzbi++;
						else break;
					}	
					nzb=zb[nzbi];
					//在最大的右边，直接什么都吃不到
					if (nzbi==n+1) {
						cout << b << " ";
						break;
					}
					//时间不足以走到，也吃不到 
					else if (r<nzb-y) {
						cout << b << " ";
						break;
					}
					//可以走到 
					else {
						r-=nzb-y;
						y=nzb;
						yi=nzbi;
						//判断能不能吃
						if (b>=gj[nzbi]) {
							vis[nzbi]=1;
							b+=gj[nzbi];
						}
						else fx=!fx;
					}
				}
				else {
					//一直往前走，找能吃的
					nzbi=yi-1;
					while (nzbi<=n) {
						if (vis[nzbi]==1) nzbi--;
						else break;
					}	
					nzb=zb[nzbi];
					//在最小的右边，直接什么都吃不到
					if (nzbi==0) {
						cout << b << " ";
						break; 
					}
					//时间不足以走到，也吃不到 
					else if (r<y-nzb) {
						cout << b << " ";
						break;
					}
					//可以走到 
					else {
						r-=y-nzb;
						y=nzb;
						yi=nzbi;
						//判断能不能吃
						if (b>=gj[nzbi]) {
							vis[nzbi]=1;
							b+=gj[nzbi];
						}
						else fx=!fx;
					}
				}
			}
		}
		cout << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
