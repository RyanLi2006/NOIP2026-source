#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define lb(ar,x) lower_bound(ar+1,ar+n+1,x)-ar
int n,q;
int a[500010];
int b[500010];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1;i<=n;i++){
			cin >> b[i];
		}
		for(int i = 1;i<=n;i++){
			cin >> a[i];
		}
		while(q--){
			// ener id time
			int bb, yy,rr;
			cin >> bb >> yy >> rr;
			int l=lb(a,yy);
			int r=l-1;
			int to=1;
			//( 1:->   0:<- )
			while(rr>=0){
				if(b[l]>bb&&b[r]>bb) break;
				if(to){
					int x;
					for(x=r+1;x<=n;x++){
						if(b[x]>bb) break;
//						cout << rr << ')';
						if(rr<a[x]-yy){
							rr=-1;
							break;
						}
						bb+=b[x];
						rr-=a[x]-a[yy];
						yy=a[x];
					}
					if(x==n+1) break;
					r=x-1;
					to=0;
				} else{
					int x;
					for(x=l-1;x>=1;x--){
						if(b[x]>bb) break;
						if(rr<yy-a[x]){
							rr=-1;
							break;
						}
						bb+=b[x];
						rr-=yy-a[x];
						yy=a[x];
					}
					if(x==0) break;
					l=x+1;
					to=1;
				}
//				cout << '(' << bb << ')';
			}
			cout << bb;
			if(q)cout << ' ';
		}
		cout << '\n';
	}
	return 0;
}