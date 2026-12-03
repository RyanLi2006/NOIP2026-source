#include<bits/stdc++.h>
using namespace std;
#define int long long
#define P pair<int, int>
const int N = 5e5+5;
const int INF = 1e18;
int n,q;
int a[N],x[N];
signed main() {
	cin.tie(0)->sync_with_stdio(false);
	cout.tie(0)->sync_with_stdio(false);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) {
		cin>>n>>q;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
		}
		for(int i=1; i<=n; i++) {
			cin>>x[i];
		}
		a[0] = a[n+1] = x[n+1] = INF;
		x[0] = -INF;
		if(c<=14) {
			while(q--) {
				int b,y,t;
				cin>>b>>y>>t;
				int pos1 = 0,pos2 = n+1;
				int l=1,r=n;
				while(l<=r) {
					int mid = l+r>>1;
					if(x[mid]>=y) {
						r = mid - 1;
						pos2 = mid;
					} else {
						l = mid + 1;
					}
				}
				pos1 = pos2-1;
//				cout<<pos1<<" "<<pos2<<"\n";
				int flag=1,cnt=0;
				while(t>=0) {
					if(cnt>2) {
						break;
					}
					if(flag==1) {
						int cur = x[pos2]-y;
						if(cur>t)
							break;
						t-=cur;
						y=x[pos2];
						if(a[pos2]<=b) {
							b+=a[pos2];
							pos2++;
							cnt=0;
						} else {
							flag=2;
							cnt++;
						}
//						cout<<pos1<<" "<<pos2<<"\n";
					} else {
						int cur = y - x[pos1];
						if(cur>t)
							break;
						t-=cur;
						y = x[pos1];
						if(a[pos1]<=b) {
							b+=a[pos1];
							pos1--;
							cnt=0;
						} else {
							flag=1;
							cnt++;
						}
//						cout<<pos1<<" "<<pos2<<"\n";
					}
				}
				cout<<b<<" ";
//				cout<<"\n";
			}
		} else if(c<=17) {
			while(q--) {
				int b,y,t;
				cin>>b>>y>>t;
				int pos = 1;
				while(t>=0) {
					int cur = x[pos]-y;
					if(cur>t)
						break;
					t-=cur;
					y=x[pos];
					if(a[pos]<=b) {
						b+=a[pos];
						pos++;
					} else {
						break;
					}
				}
				cout<<b<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}