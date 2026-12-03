#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e6+5;
ll n,q,a[N],x[N],res[N];
void solve(){
	cin >> n >> q;
	for(int i=1;i<=n;i++){
		cin >> a[i];
	}
	for(int i=1;i<=n;i++){
		cin >> x[i];
	}
	for(int i=1;i<=q;i++){
		ll b,y,tim;
		cin >> b >> y >> tim;
		ll id=upper_bound(x+1,x+1+n,y)-x;
		ll l=id-1,r=id,ans=b;
		ll prel=id-1,prer=id;
		while(1){
//			cout << l << " " << r << " " << ans << "\n";
			while(r<=n){
				tim-=x[r]-y;
				if(tim<0||a[r]>ans) break ;
				ans+=a[r]; y=x[r++];
			}
			if(r>n) break ; 
//			cout << tim << "\n";
			prer=r;
			tim-=x[prer]-x[prel]; y=x[prel];
//			cout << tim << "\n";
			while(l>=1){
				tim-=y-x[l];
				if(tim<0||a[l]>ans) break ;
				ans+=a[l]; y=x[l--];
			}
			prel=l;
			tim-=x[prer]-x[prel]; y=x[prer];
			if(tim<0) break ;
			if(a[l]>ans&&a[r]>ans) break ;
			if(r>n||l<1) break ;
		} 
		if(i!=q) cout << ans << " ";
		else cout << ans;
	}
	cout << "\n";
	return ;
}
ll C,T;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> C >> T;
	while(T--) solve();
	return 0;
}
/*
6 1
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 2




*/

