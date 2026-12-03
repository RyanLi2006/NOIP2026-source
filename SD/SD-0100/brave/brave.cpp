#include <bits/stdc++.h>
using namespace std;
const int N=500005;
int c,T,n,q,y,a[N],x[N];
long long b,R,s[N],ans[N],st[20][N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--){
		cin>>b>>y>>R;
		int p=upper_bound(x+1,x+n+1,y)-x,fx=1;
		int l=p-1,r=p;
		for(int kk=1;kk<=2*n+1;kk++){
			if(fx==1){
				if(r>n) break;
				R-=x[r]-y;
				if(R<0) break;
				if(b>=a[r]) b+=a[r],y=x[r],r++;
				else fx=-1,y=x[r];
			}else{
				if(l<1) break;
				R-=y-x[l];
				if(R<0) break;
				if(b>=a[l])
					b+=a[l],y=x[l],l--;
				else fx=1,y=x[l]; 
			}
			ans[kk]=b;
			if(kk>2 && ans[kk]==ans[kk-2]) break; 
		}
		if(q>0) cout<<b<<' ';
		else cout<<b;
	}
	cout<<'\n';
}
void solve2(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--){
		cin>>b>>y>>R;
		int p=upper_bound(x+1,x+n+1,y)-x,fx=1;
		int l=p-1,r=p;
		for(int kk=1;kk<=2*n+1;kk++){
			if(fx==1){
				if(r>n) break;
				R-=x[r]-y;
				if(R<0) break;
				if(b>=30){
					y=x[r];
					int pp=upper_bound(x+1,x+n+1,y+R)-x-1;
					b+=s[pp]-s[r-1];
					break;
				} 
				if(b>=a[r]){
					b+=a[r],y=x[r],r++;
					if(r>n) break;
				} 
				else fx=-1,y=x[r];
			}else{
				if(l<1) break;
				R-=y-x[l];
				if(R<0) break;
				if(b>=30){
					y=x[l];
					int pp=lower_bound(x+1,x+n+1,y-R)-x;
					b+=s[l]-s[pp-1];
					break;
				} 
				if(b>=a[l]){
					b+=a[l],y=x[l],l--;
					if(l<1) break;
				} 
				else fx=1,y=x[l]; 
			}
			ans[kk]=b;
			if(kk>2 && ans[kk]==ans[kk-2]) break; 
		}
		if(q>0) cout<<b<<' ';
		else cout<<b;
	}
	cout<<'\n';
}
bool check(int l,int r){
	int k=__lg(r-l+1);
	long long mx=max(st[k][l],st[k][r-(1<<k)+1]);
	return mx<=b && R>=x[r]-y; 
}
void solve3(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) st[0][i]=a[i]-s[i-1];
	for(int i=1;i<20;i++)
		for(int j=1;j+(1<<i)-1<=n;j++) st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--){
		cin>>b>>y>>R;
		int l=1,r=n,res=0;
		while(l<=r){
			int mid=(l+r)>>1;
			if(check(1,mid)) l=mid+1,res=mid;
			else r=mid-1; 
		}
		b+=s[res];
		if(q>0)cout<<b<<' ';
		else cout<<b;
	}
	cout<<'\n';
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		if(c<=9 || c==13 || c==14 || c>=18) solve();
		else if(c==10||c==11||c==12) solve2(); 
		else if(c==15 || c==16||c==17) solve3();
	}
	return 0;
} 
