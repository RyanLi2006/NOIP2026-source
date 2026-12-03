#include<bits/stdc++.h>
#define MAX_N 500010
#define int long long
using namespace std;

int ctest,t;
int n,q,root = 0;
int a[MAX_N],x[MAX_N];
int pre[MAX_N],lpt,rpt;
int get_pos(int y) {
	return lower_bound(x+1,x+1+n,y) - (x);
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>ctest>>t;
	while(t--) {
		cin>>n>>q;
		for(int i=1;i<=n;i++) {
			cin>>a[i];
		}
		for(int i=1;i<=n;i++) {
			cin>>x[i];
		}
		for(int i=1;i<=q;i++) {
			int b,y,r,dir = 1,extra = 0;
			cin>>b>>y>>r;
			rpt = get_pos(y);
			lpt = rpt - 1;
			while(r) {
				if(dir) {
					while(rpt <= n) {
						if(y + r < x[rpt]) {y = y + r, r = 0; break;}
						r -= x[rpt] - y, y = x[rpt];
						if(b + extra < a[rpt]) {dir = !dir; break;} 
						extra+=a[rpt],rpt++;
					}
				} else {
					while(lpt >= 1) {
						if(y - r > x[lpt]) {y = y-r, r = 0; break;}
						r -= y - x[lpt], y = x[lpt];
						if(b + extra < a[lpt]) {dir = !dir; break;}
						extra+=a[lpt],lpt--;
					}
				}
				if(rpt > n && dir) break;
				if(lpt < 1 && !dir) break;
				if(b + extra < a[lpt] && b + extra < a[rpt]) break;
			}
			cout<<b + extra<<" ";
		}
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
freopen()
freopen()
ElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElbereth
ElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElbereth
ElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElbereth
ElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElbereth
ElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElbereth
ElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElbereth
ElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElbereth
ElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElbereth
ElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElbereth
ElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElbereth
ElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElbereth
*/
