#include<bits/stdc++.h>
#define int long long
using namespace std;
void init(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
}
int C,T,ss;
int n,q,b,y,r;
int a[500005],x[500005];
int qzh[500005],hzh[500005],ne[500005];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		qzh[i]=qzh[i-1]+a[i];
		if(a[i]<=ne[i-1]+qzh[i-1]){
			ne[i]=ne[i-1];
		}
		else{
			ne[i]=ne[i-1]+a[i]-(ne[i-1]+qzh[i-1]);
		}
	}
	for(int i=n;i>=1;i--){
		hzh[i]=hzh[i+1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		cin>>b>>y>>r;
		if(y>x[n]){
			cout<<b<<' ';
			continue;
		}
		if(y<x[1]){
			if(b<a[1] || r<x[1]-y){
				cout<<b<<' ';
			}
			int far=upper_bound(x+1,x+n+1,y+r)-x-1;
			int ma=upper_bound(ne+1,ne+n+1,b)-ne-1;
			cout<<b+qzh[min(far,ma)]<<' ';
			ss++;
			continue;
		}
		bool fx=1;
		int ri=upper_bound(x+1,x+n+1,y)-x;
		int le=ri-1;
		bool fff=0;
		while(1){
			if(b<a[ri] && b<a[le] || fff){
				break;
			}
			if(fx){
				if(b<a[ri]){
					fx=0;
					continue;
				}
				bool fl=0;
				for(;ri<=n;ri++){
					if(x[ri]-y>r){
						fff=1;
						break;
					}
					r-=(x[ri]-y);
					if(b>=a[ri]){
						b+=a[ri];
					}
					else{
						fl=1;
						break;
					}
				}
				if(fl){
					fx=0;
					continue;
				}
				else{
					break;
				}
			}
			else{
				if(b<a[le]){
					fx=1;
					continue;
				}
				bool fl=0;
				for(;le>=1;le--){
					if(y-x[le]>r){
						fff=1;
						break;
					}
					r-=(y-x[le]);
					if(b>=a[le]){
						b+=a[le];
					}
					else{
						fl=1;
						break;
					}
				}
				if(fl){
					fx=0;
					continue;
				}
				else{
					break;
				}
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
signed main(){
	init();
	cin.tie(nullptr),cout.tie(nullptr),ios::sync_with_stdio(false);
	cin>>C>>T;
	while(T--){
		solve();
	}
}
