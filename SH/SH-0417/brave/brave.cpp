#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N=5e5+5;
ll a[N],x[N],pre[N];
void solve(){
	int n,q;
	cin>>n>>q;
	ll maxV=0;
	for(int i=1;i<=n;i++){
		cin>>a[i],maxV=max(maxV,a[i]);
		pre[i]=pre[i-1]+a[i];
	}
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--){
		ll b,y,t;
		cin>>b>>y>>t;
		int r=lower_bound(x+1,x+n+1,y)-x;
		int l=r-1,d=1;
		if(r>n){
			cout<<b;
			if(q) cout<<' ';
			continue;
		}
		t-=x[r]-y;
		int cnt=0;
		while(t>=0){
			if(d==1){
				if(r>n) break;
				if(b>=maxV){
					int ed=upper_bound(x+1,x+n+1,x[r]+t)-x-1;
					b+=pre[ed]-pre[r-1]; 
					break;
				}
				if(b>=a[r]){
					b+=a[r],t-=x[r+1]-x[r],r++,cnt=0;
				}else{
					t-=x[r]-x[l],d=0,cnt++;
				}
			}else{
				if(l<1) break;
				if(b>=maxV){
					int ed=lower_bound(x+1,x+n+1,x[l]-t)-x;
					b+=pre[l]-pre[ed-1];
					break;
				}
				if(b>=a[l]){
					b+=a[l],t-=x[l]-x[l-1],l--;
				}else{
					t-=x[r]-x[l],d=1,cnt++;
				}
			}
			if(cnt>2) break;
		}
		cout<<b;
		if(q) cout<<' ';
	}
	cout<<'\n';
	return;
}
ll f[N];
struct Query{
	ll b,y,t,id;
	bool operator<(const Query &p){
		return t<p.t; 
	}
}qr[N];
ll res[N];
void solveC(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
		f[i]=max(a[i]-pre[i-1],f[i-1]);
	}
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=q;i++){
		cin>>qr[i].b>>qr[i].y>>qr[i].t;
		qr[i].id=i;
	}
	sort(qr+1,qr+q+1);
	for(int i=1;i<=q;i++){
		ll b=qr[i].b,y=qr[i].y,t=qr[i].t;
		int r=min(upper_bound(f+1,f+n+1,b)-f-1,upper_bound(x+1,x+n+1,y+t)-x-1);
		res[qr[i].id]=b+pre[r];
	}
	for(int i=1;i<=q;i++){
		cout<<res[i];
		if(i!=q) cout<<' ';
	}
	cout<<'\n';
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		if(c<=12) solve();
		else if(c<=17) solveC();
		else solve();
	}
	return 0;
}
// 9:23 expected 36 pts
// 9:40 expected 48 pts
// 9:57 expected 60 pts
