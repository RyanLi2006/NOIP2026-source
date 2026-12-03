#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
using namespace std;
const int N=5e5+5,INF=0x7f7f7f7f7f,mod=998244353;
int c,t,n,q,a[N],x[N];
int dfs(int l,int ps,int r,bool f,int tm,int cc){
	//cout<<l<<' '<<ps<<' '<<r<<' '<<f<<' '<<tm<<' '<<cc<<endl;
	if(!tm) return cc;
	if(l>=1&&r<=n&&a[l]>cc&&a[r]>cc) return cc;
	if(f){
		if(r>n) return cc;
		int ad=x[r]-ps;
		if(ad>tm) return cc;
		if(cc<a[r]) return dfs(l,x[r],r,0,tm-ad,cc);
		else return dfs(l,x[r],r+1,1,tm-ad,cc+a[r]);
	}
	else{
		if(l<1) return cc;
		int ad=ps-x[l];
		if(ad>tm) return cc;
		if(cc<a[l]) return dfs(l,x[l],r,1,tm-ad,cc);
		else return dfs(l-1,x[l],r,0,tm-ad,cc+a[l]);
	}
}
int s[N],sa[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		int ss=0;
		for(int i=1;i<=n;i++){
			s[i]=a[i]-ss;
			ss+=a[i];
			sa[i]=sa[i-1]+a[i];
		}
		for(int i=2;i<=n;i++) s[i]=max(s[i-1],s[i]);
		while(q--){
			int b,y,tm; cin>>b>>y>>tm;
			int l,r;
			if(y<x[1]){
				int l=1,r=n,gt=0;
				while(l<=r){
					int mid=(l+r)/2;
					if(x[mid]-y<=tm) gt=mid,l=mid+1;
					else r=mid-1; 
				}
				l=1,r=gt;
				int ad=0;
				while(l<=r){
					int mid=(l+r)/2;
					if(s[mid]<=b) ad=sa[mid],l=mid+1;
					else r=mid-1;
				}
				cout<<b+ad<<' ';
				continue;
			}
			else if(y>x[n]) l=n,r=n+1;
			else{
				int gt=lower_bound(x+1,x+1+n,y)-x;
				l=gt-1,r=gt;
			}
			cout<<dfs(l,y,r,1,tm,b)<<' ';
		}
		cout<<endl;
	}
	return 0;
} 
