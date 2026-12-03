#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,t,a[N],dp[N],lea[N],x[N];
signed main(){
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q; cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		int now=0;
		for(int i=1;i<=n;i++){
			dp[i]=dp[i-1]+a[i];
			lea[i]=lea[i-1];
			if(now<a[i]){
				lea[i]=lea[i-1]+a[i]-now;
				now=a[i]*2;
			}else now+=a[i];
		}
		while(q--){
			int b,y,t,dir=1; cin>>b>>y>>t;
			if(y<=x[1]){
				int l=1,r=n;
				while(l<=r){
					int mid=(l+r)/2;
					if(b>=lea[mid]&&x[mid]-y<=t){
						l=mid+1;
					}else{
						r=mid-1;
					}
				}
				cout<<dp[r]+b<<' ';
				continue;
			}
			int pos=upper_bound(x+1,x+n+1,y)-x;
			int L=pos-1,R=pos;
			bool flag=1;
			while(t>0){
				if(R>n) break;
				while(t>=x[R]-y){
					t-=x[R]-y;
					y=x[R];
					if(a[R]<=b){
						b+=a[R++];
						flag=0;
					}else break;
					if(R>n) break;
				}
				if(t<x[R]-y) break;
				if(R>n||L<0) break;
				while(t>=y-x[L]){
					t-=y-x[L];
					y=x[L];
					if(a[L]<=b){
						b+=a[L--];
						flag=0;
					}else break;
					if(L<0) break;
				}
				if(t<y-x[L]) break;
				if(L<0) break;
				if(flag) break;
			}
			cout<<b<<' ';
		}cout<<endl;
	}
	return 0;
}
