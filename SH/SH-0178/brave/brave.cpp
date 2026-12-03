#include<bits/stdc++.h>
#define min_eq(x,y) (x)=min((x),(y))
#define max_eq(x,y) (x)=max((x),(y))
#define eb emplace_back
#define em emplace
#define fi first
#define se second
#define mkp make_pair
#define lwb lower_bound
#define upb upper_bound
#define rev(x) (n-(x)+1)
#define int long long
using namespace std;
typedef pair<int,int> pii;
typedef long long ll;

constexpr int N=5e5+5;
bool Spec[8];
int c, T, n, q, a[N], x[N];
ll suma[N];

int forC[N];

signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(nullptr); cout.tie(nullptr); ios::sync_with_stdio(false);
	cin >> c >> T;
	Spec[1]=(c==1||c==2||c==4||c==5||c==6);
	Spec[2]=(c==3||c==10||c==11||c==12);
	Spec[3]=(c==15||c==16||c==17);
	Spec[4]=(c==18||c==19);
	while (T--) {
		cin >> n >> q;
		a[0]=a[n+1]=0; for (int i=1; i<=n; i++) cin >> a[i];
		for (int i=1; i<=n; i++) cin >> x[i];
		for (int i=1; i<=n; i++) {
			suma[i]=suma[i-1]+a[i];
		}
		ll Y,R,pos,atk,fac,del,der,lstdel,lstder;
		if (false&&Spec[3]) {
			atk=0;
			for (int i=1; i<=n; i++) {
				forC[i]=atk;
				if (atk+suma[i-1]<a[i]) {
					atk=a[i]-suma[i-1];
				}
			}
			for (int _=1; _<=q; _++) {
				cin >> atk >> Y >> R;
				pos=1;
				R-=x[pos]-Y;
				if (R<0) cout << atk << ' ';
				else {
					int r=upb(forC+1,forC+n+1,atk)-forC-1;
					if (R-(x[r]-x[pos])<0) {
						r=upb(x+1,x+r+1,R+x[pos])-x-1;
					}
					cout << atk+suma[r] << ' ';
				}
			}
		} else {
			for (int _=1; _<=q; _++) {
				cin >> atk >> Y >> R; fac=1;
				pos=upb(x+1,x+n+1,Y)-x;
				R-=x[pos]-Y; del=pos, der=pos-1;
				if (R>=0) {
					if (atk<a[pos]) fac=-1;
					else atk+=a[pos], der=pos;
				}
				lstdel=lstder=-1;
				while (R>=0) {
					if (fac==1) {
						int r;
						for (r=der+1; r<=n; r++) {
							R-=(x[r]-x[pos]);
							if (R<0) break;
							pos=r;
							if (atk>=a[r]) {
								atk+=a[r];
								der=r;
							} else break;
						}
						if (der>=n) {
							break;
						} else {
							fac*=-1;
						}
					} else {
						int r;
						for (r=del-1; r>=1; r--) {
							R-=(x[pos]-x[r]);
							if (R<0) break;
							pos=r;
							if (atk>=a[r]) {
								atk+=a[r];
								del=r;
							} else break;
						}
						if (del<=1) {
							break;
						} else {
							fac*=-1;
						}
					}
					if (del==lstdel&&der==lstder) {
						break;
					}
					lstdel=del, lstder=der;
				}
				cout << atk << ' ';
			}
		}
		
		cout << '\n';
	}
	return 0;
}
// 6 7 7 8 8 6
