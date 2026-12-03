#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr int N=5e5+5;
int c,t,n,q,y;
ll b,r;
ll a[N],s[N];
ll x[N];
ll c[N],mxc[N];
ll d[N],mxd[N];
int findL(int i){
	int l=1,r=i-1;
	while(l<=r){
		int mid=(l+r)/2;
		if(s[i-1]-s[mid-1]>=a[i]){
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
	return r;
}
int findR(int i){
	int l=i,r=n;
	while(l<=r){
		int mid=(l+r)/2;
		if(s[mid]-s[i]>=a[i]){
			r=mid-1;
		}else{
			l=mid+1;
		}
	}
	return l;
}
void init(){
	fill(mxc,mxc+n+1,0);
	for(int i=1;i<=n;i++){
		c[i]=a[i]-s[i-1];
		mxc[i]=max(mxc[i-1],c[i]);
	}
}
ll solveC(){
	int p=upper_bound(mx+1,mx+n+1,b)-mx;
	int q=upper_bound(x+1,x+n+1,y+r)-x;
	if(q<p) return b+s[q-1];
	else return b+s[p-1];
}
ll solve(){
	if(c>=15 && c<=17) return solveC();
	int i=lower_bound(x+1,x+n+1,y)-x;
	int j=i-1;
	int lsti=i,lstj=j;
	while(1){
		while(i<=n && r>=x[i]-y){
			r-=x[i]-y;
			y=x[i];
			if(b>=a[i]){
				b+=a[i];
				i++;
			}else{
				break;
			}
		}
		if(i>n) break;
		if(r>=x[i]-x[j]){
			r-=x[i]-x[j];
			y=x[j];
		}else{
			break;
		}
		while(j>=1 && r>=y-x[j]){
			r-=y-x[j];
			y=x[j];
			if(b>=a[j]){
				b+=a[j];
				j--;
			}else{
				break;
			}
		}
		if(j<1) break;
		if(r>=x[i]-x[j]){
			r-=x[i]-x[j];
			y=x[i];
		}else{
			break;
		}
		if(lsti==i && lstj==j) break;
		lsti=i;
		lstj=j;
	}
	return b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		init();
		while(q--){
			cin>>b>>y>>r;
			cout<<solve()<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

