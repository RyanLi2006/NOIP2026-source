#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=1e5+10;
int C,T;
int n,q;
int a[N],x[N];
ll rj;
ll ans[N];
int m;
ll b;
void dfs(ll y,int f,ll t,ll sum,int l,int r,int cs){
	if((f==-1&&l<=0)||(r>n&&f==1)){
		ans[m]=sum;
		return;
	}
	if(cs==2){
		ans[m]=sum;
		return;
	}
//	cout << y << " ";
//	cout << t << " " << y << "\n";
	if(f==1){
		if(t+(x[r]-y)>rj){
			ans[m]=sum;
			return;
		}
		if(a[r]<=sum) dfs(x[r],1,t+(x[r]-y),sum+a[r],l,r+1,0);
		else dfs(x[r],-1,t+(x[r]-y),sum,l,r,cs+1);
	}else {
		if(t+(y-x[l])>rj){
			ans[m]=sum;
			return;
		}
		if(a[l]<=sum) dfs(x[l],-1,t+(y-x[l]),sum+a[l],l-1,r,0);
		else dfs(x[l],1,t+(y-x[l]),sum,l,r,cs+1);
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> C >> T;
	while(T--){
		
		cin >> n >> q;
		m=0;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		for(int i=1;i<=n;i++) cin >> x[i];
		while(q--){
			m++;
			ll y;
			cin >> b >> y >> rj;
			int l=1,r=n;
			while(l<=r){
				int mid=(l+r)/2;
				if(x[mid]<y) l=mid+1;
				else r=mid-1;
			}
			int L=r,R=r+1;
//				cout << L << " " << R << "\n";
			dfs(y,1,0,b,L,R,0);
		}
		for(int i=1;i<=m;i++){
			cout << ans[i];
			if(i!=m) cout << " ";
		}
		cout << "\n";
		for(int i=1;i<=m;i++){
			ans[i]=0;
		}
	}
	return 0;
}