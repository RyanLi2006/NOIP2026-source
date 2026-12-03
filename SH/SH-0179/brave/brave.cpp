#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N],b,y,r,lp[N],rp[N],lx[N];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		int maxx=-1;
		for (int i=1;i<=n;i++){
			cin >> a[i];
			maxx=max(maxx,a[i]);
			lp[i]=lp[i-1]+a[i];
		}
		lp[n+1]=lp[n]; 
		rp[n]=a[n];
		rp[n+1]=0;
		for (int i=n-1;i>=0;i--){
			rp[i]=rp[i+1]+a[i];
		}
		for (int i=1;i<=n;i++) cin >> x[i];
		while(q--){
			cin >> b >> y >> r;
			int L=lower_bound(x+1,x+n+1,y)-x-1;
			int R=L+1;
//			cout << L << " " << R << endl;
			int flag=1,cnt=n,flagall=0;
			while(r && cnt && flagall<2){
				if (flag==-1 && L<1) break;
				if (flag==1 && R>n) break;
				int ch=(flag==1?R:L);
				if (abs(y-x[ch])>r) break;
				else{
					r-=abs(y-x[ch]);
					y=x[ch];
				}
				if (x[R]==y && R<=n){
					if (b>=a[R]){
						b+=a[R];
						cnt--;
						R++;
						flagall=0;
					}
					else{
						flag*=-1;
						flagall++;
					}
				}
				if (x[L]==y && L>=1){
					if (b>=a[L]){
						b+=a[L];
						cnt--;
						L--;
						flagall=0;
					}
					else{
						flag*=-1;
						flagall++;
					}
				}
				if (b>=maxx){
					if (flag==1){
						int maxr=lower_bound(x+1,x+n+1,y+r)-x;
						if (x[maxr]-y>r) maxr--;
						b+=lp[maxr]-lp[ch];
//						cout << maxr << " " << ch << endl;
					}
					else{
						int maxl=lower_bound(x+1,x+n+1,y-r)-x;
						b+=rp[maxl]-rp[ch];
					}
					break;
				}
			}
			cout << b << (q?' ':endl);
		}
	}
	return 0;
} 
