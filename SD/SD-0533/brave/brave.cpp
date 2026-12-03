#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
int n,q;
ll dp[N];
ll a[N],x[N];
ll suml[N],sumr[N];
ll maxl[N],maxr[N];
ll b,y,tim;
void solve(){
	cin>>b>>y>>tim;
	if(y<x[1]){
		int pos=upper_bound(dp+1,dp+n+1,b)-dp-1;
		if(x[pos]-y<=tim){
			cout<<b+suml[pos];
		}else{
			int nw=upper_bound(x+1,x+n+1,tim+y)-x-1;
			cout<<b+suml[min(pos,nw)];
		}
		return;
	}
	int r=lower_bound(x+1,x+n+1,y)-x,l=r-1;
	if(x[r]-y>tim){
		cout<<b;
		return;
	}
	int dir=1;
	tim-=x[r]-y;
	while(l>=1||r<=n){
		if(a[r]>b&&a[l]>b){
			cout<<b;
			return;
		}
		if(dir){
			if(maxr[r]<=b){
				int pos=upper_bound(x+r,x+n+1,tim+x[r])-x-1;
//				cout<<pos<<tim<<"@";
				cout<<b+suml[pos]-suml[r-1];
				return;
			}
			if(a[r]<=b){
				b+=a[r],r++,tim-=x[r]-x[r-1];
				if(r>n||tim<0){
					cout<<b;
					return;
				}
			}else{
				dir^=1,tim-=x[r]-x[l];
				if(tim<0){
					cout<<b;
					return;
				}
			}
		}else{
			if(maxl[l]<=b){
				int pos=lower_bound(x+1,x+l+1,x[l]-tim)-x;
				cout<<b+sumr[pos]-sumr[l+1];
				return;
			}
			if(a[l]<=b){
				b+=a[l],l--,tim-=x[l+1]-x[l];
				if(l<1||tim<0){
					cout<<b;
					return;
				}
			}else{
				dir^=1,tim-=x[r]-x[l];
				if(tim<0){
					cout<<b;
					return;
				}
			}
		}
	}
}
int c,t;
int main(void){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);  cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=0;i<=n+1;i++)
			maxl[i]=maxr[i]=suml[i]=sumr[i]=0;
		for(int i=1;i<=n;i++){
			maxl[i]=max(maxl[i-1],a[i]);
			suml[i]=suml[i-1]+a[i];
		}
		for(int i=n;i>=0;i--){
			maxr[i]=max(maxr[i+1],a[i]);
			sumr[i]=sumr[i+1]+a[i];
		}
		for(int i=1;i<=n;i++){
			dp[i]=max(dp[i-1],a[i]-suml[i-1]);
		}
		while(q--){
			solve();
			if(q) cout<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
