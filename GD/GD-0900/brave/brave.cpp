#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int N=1e6+10;
int c,T;
int n,q; 
int sp[N];
int sw[N];
int w[N];
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--) {
		cin>>n>>q;
		for(int i=1; i<=n; i++) cin>>sw[i];
		for(int i=1; i<=n; i++) w[i]=sw[i];
		for(int i=1; i<=n; i++) cin>>sp[i];
		for(int i=1; i<=q; i++) {
			int b,y,r;
			cin>>b>>y>>r;
			int t=0;
			int p=y;
			int at=b;
			int k=1;//方向 
			int tp=upper_bound(sp+1,sp+n+1,p)-sp;
			if(tp==0) {
				cout<<at<<' ';
				continue;
			}
			t+=abs(sp[tp]-p);
			if(t<=r){
				if(at>=sw[tp]) {
					at+=sw[tp];
					sw[tp]=0;
				} 
				else k*=-1; 
			} //计算第一次战斗的结果 
			while(t<r) {
				//cout<<sp[tp]<<' '<<k<<'\n';
				t+=abs(sp[tp+k]-sp[tp]);
				tp+=k; 
				if(tp<1 || tp>n) break; 
				if(t<=r) {
					if(at>=sw[tp]) {
						at+=sw[tp];
						sw[tp]=0;
					} 
					else k*=-1;
				}				
			}
			cout<<at<<' ';
			for(int i=1; i<=n; i++) sw[i]=w[i];
		}
		cout<<'\n';
	}
	return 0;
}
