#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=6e5+10;
int a[maxn];
int x[maxn];
bool da[maxn];
int c,t;
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		int n,q;
		cin>>n>>q;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
		}
		for(int i=1; i<=n; i++) {
			cin>>x[i];
		}
		while(q--) {
			memset(da,false,sizeof(da));
			int b,y,r;
			cin>>b>>y>>r;
			int s=lower_bound(x+1,x+1+n,y)-x;
			int wei=y;
			int cx=1;
			while(r>=0) {
				if((r-(x[s]-wei))<0) {
					break;
				}
				if(da[s]) {
					s+=cx;
				}
				if(a[s]<=b) {
					b+=a[s];
					r-=abs(s-wei);
					wei=x[s];
					da[s]=true;
					s+=cx;
				} else {
					cx=(-cx);
					r-=abs(s-wei);
					wei=x[s];
					s+=cx;
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
