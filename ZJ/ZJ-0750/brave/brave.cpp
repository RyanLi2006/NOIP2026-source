#include<bits/stdc++.h>
#define int ll
using namespace std;
typedef long long ll;
const int N=5e5+5;
int q,n,a[N],x[N],vis[N],mx[N],s2[N],o[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int b,y,r;q;q--){
		cin>>b>>y>>r;
		int pos=upper_bound(x+1,x+n+1,y)-(x);
		for(int i=1;i<=n;i++) vis[i]=0;
		if(pos>n) cout<<b;
		else{
			int L=pos-1,R=pos;
			bool f=1;
			while(r>0){
//				cerr<<L<<' '<<R<<' '<<b<<' '<<r<<'\n';
				if(f){
					if(R>n) break;
					r-=(x[R]-y);
					if(r<0) break;
					y=x[R];
					if(a[R]>b){
						if(vis[R]==1) break;
						f^=1,vis[R]=1;
					}else{
						b+=a[R];
						R++;
					}
				}else{
					if(L<1) break;
					r-=(y-x[L]);
					if(r<0) break;
					y=x[L];
					if(a[L]>b){
						if(vis[L]==1) break;
						f^=1,vis[L]=1;
					}else{
						b+=a[L];
						L--;
					}
				}
			}
			cout<<b;
		}
		if(q!=1) cout<<' ';
	}
	cout<<'\n';
//	cerr<<'\n';
	return;
}
void solve2(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) mx[i]=o[i]=s2[i]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(mx[i-1]<a[i]){
			mx[i]=a[i];
			o[i]=i;
		}else o[i]=o[i-1],mx[i]=mx[i-1];
		s2[i]=s2[i-1]+a[i];
	}
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int b,y,r;q;q--){
		cin>>b>>y>>r;
		int l=1,R=n,ans=b;
		while(l<=R){
			int mid=(l+R)>>1;
			if(b+s2[o[mid]-1]>=mx[mid]&&x[mid]-y<=r) l=mid+1,ans=b+s2[mid];
			else R=mid-1;
		}
		cout<<ans;
		if(q!=1) cout<<' ';
	}
	cout<<'\n';
	return;
}
#undef int
int main(){
//	system("fc brave.out brave7.ans");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T=1;
	cin>>c>>T;
//	T=1;
	for(;T;T--){
//		if(c>=15&&c<=17) solve2();
//		else 
			solve();
	}
	return 0;
}
