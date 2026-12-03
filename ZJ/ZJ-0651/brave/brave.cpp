#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=500005;
const ll INF=0x3f3f3f3f3f3f3f3fll;
int c,T;
int n;
vector<int> x(N,0),a(N,0);
//int l_find(int pos){
//	int l=1,r=n;
//	while(l<=r){
//		int mid=(l+r)>>1;
//		if(x[mid]<=pos) l=mid+1;
//		else r=mid-1;
//	}
//	if(x[l]>pos) return 0;
//	return l;
//}
//int r_find(int pos){
//	int l=1,r=n;
//	while(l<=r){
//		int mid=(l+r)>>1;
//		if(x[mid]<=pos) r=mid-1;
//		else l=mid+1;
//	}
//	if(x[r]<pos) return n+1;
//	return l;
//}
pair<int,int> lr_find(int pos){
	int l=0,r=n+1;
	for(int i=1;i<=n;i++){
		if(x[i]<pos) l=max(l,i);
		if(x[i]>pos) r=min(r,i);
	}
	return {l,r};
}
int main(){
//	ios::sync_with_stdin(0);
//	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		int q;
		cin>>n>>q;
		x.clear(),a.clear();
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		for(int i=1;i<=n;++i){
			cin>>x[i];
		}
		int b,y;
		ll r;
		while(q--){
			int t=0;
			cin>>b>>y>>r;
			ll able=b;
			auto [L,R]=lr_find(y);
			int now=R;
			int f=1;
			t+=x[R]-y;
			while(t<=r && now>=1 && now<=n){
				if(a[L]>able && a[R]>able) break;
				if(a[now]<=able){
					able+=a[now];
					now+=f;
					t+=abs(x[now]-x[now-f]);
					if(f==1) R=now;
					else L=now;
				}
				else{
					if(f==1){
						f=-1;
						t+=abs(x[now]-x[L]);
						now=L;
					}
					else{
						f=1;
						t+=abs(x[R]-x[now]);
						now=R;
					}
				}
			}
			cout<<able<<' ';
		}
		cout<<'\n';
	}
	return 0;
}