#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int ID;
int n,q,a[N],x[N];
int v1[N],v2[N];
int f1[N][20],f2[N][20];
int s[N];
namespace C{
	int v[N];
	void work(){
		for(int i=1;i<=n;i++)v[i]=a[i]-s[i-1];
		for(int i=1;i<=n;i++)v[i]=max(v[i-1],v[i]);
		while(q--){
			int b,y,r;cin>>b>>y>>r;
			int p=upper_bound(x+1,x+n+1,y+r)-x-1;
			int t=upper_bound(v+1,v+n+1,b)-v-1;
			cout<<b+s[min(p,t)]<<' ';
		}
		cout<<'\n';
	}
}
int rmq1(int l,int r){
	int t=__lg(r-l+1);
	return max(f1[l][t],f1[r-(1<<t)+1][t]);
}
int rmq2(int l,int r){
	int t=__lg(r-l+1);
	return max(f2[l][t],f2[r-(1<<t)+1][t]);
}
void work(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n;i++)v1[i]=a[i]-s[i-1],v2[i]=a[i]+s[i];
	if(15<=ID&&ID<=17)return C::work();
	for(int i=1;i<=n;i++)f1[i][0]=v1[i],f2[i][0]=v2[i];
	for(int j=1;j<20;j++)
		for(int i=1;i+(1<<j)-1<=n;i++)
			f1[i][j]=max(f1[i][j-1],f1[i+(1<<(j-1))][j-1]),
			f2[i][j]=max(f2[i][j-1],f2[i+(1<<(j-1))][j-1]);
	// for(int i=1;i<=n;i++)cout<<v1[i]<<' '<<v2[i]<<'\n';
	// for(int i=1;i<=n;i++)
	// 	cout<<a[i]<<' '<<x[i]<<'\n';
	while(q--){
		int b,y,r;cin>>b>>y>>r;
		if(y>x[n]){
			cout<<b<<' ';
			continue;
		}
		int p=lower_bound(x+1,x+n+1,y)-x;
		if(a[p]>b&&(p==1||a[p-1]>b)){
			cout<<b<<' ';
			continue;
		}
		// cout<<p<<' '<<x[p]<<' '<<y<<'\n';
		int L,R;
		bool f;
		if(a[p]<=b){
			if(x[p]-y>r){
				cout<<b<<' ';
				continue;
			}
			r-=x[p]-y;
			L=p,R=p,f=1;
		}
		else{
			if(x[p]-y+x[p]-x[p-1]>r){
				cout<<b<<' ';
				continue;
			}
			r-=x[p]-y+x[p]-x[p-1];
			L=p-1,R=p-1,f=0;
		}
		p=L;
		while(1){
			// cout<<L<<' '<<R<<' '<<p<<' '<<f<<'\n';
			if((R==n||b+s[R]-s[L-1]<a[R+1])&&(L==1||b+s[R]-s[L-1]<a[L-1]))
				break;
			if(f){
				// 向右扩展
				if(R==n)break;
				if(x[R+1]-x[p]>r)break;
				if(b+s[R]-s[L-1]<a[R+1]){
					r-=x[R+1]-x[p];
					p=R+1;
					f^=1;
					continue;
				}
				if(b-s[L-1]>=rmq1(R+1,n)){
					int mx=upper_bound(x+1,x+n+1,x[p]+r)-x-1;
					R=max(R,mx);
					break;
				}
				int _l=R+1,_r=n;
				while(_l<_r){
					int _d=(_l+_r+1)>>1;
					if(b-s[L-1]>=rmq1(R+1,_d))_l=_d;
					else _r=_d-1;
				}
				// cout<<_l<<' '<<rmq1(R+1,_l)<<'\n';
				// int to=min(_l,upper_bound(x+1,x+n+1,x[p]+r)-x-1);
				int to=_l;
				int mx=upper_bound(x+1,x+n+1,x[p]+r)-x-1;
				to=min(to,mx);
				r-=x[to+1]-x[p];
				p=to+1;
				R=to;
				f^=1;
			}
			else{
				// 向左扩展
				if(L==1)break;
				if(x[p]-x[L-1]>r)break;
				if(b+s[R]-s[L-1]<a[L-1]){
					r-=x[p]-x[L-1];
					p=L-1;
					f^=1;
					continue;
				}
				if(b+s[R]>=rmq2(1,L-1)){
					int mn=lower_bound(x+1,x+n+1,x[p]-r)-x;
					// cout<<r<<'\n';
					// cout<<mn<<'\n';
					L=min(L,mn);
					break;
				}
				int _l=1,_r=L-1;
				while(_l<_r){
					int _d=(_l+_r)>>1;
					if(b+s[R]>=rmq2(_d,L-1))_r=_d;
					else _l=_d+1;
				}
				// cout<<b+s[R]<<' '<<v2[4]<<' '<<_l<<' '<<L-1<<' '<<R<<'\n';
				int to=_r;
				int mn=lower_bound(x+1,x+n+1,x[p]-r)-x;
				// cout<<mn<<' '<<to<<'\n';
				to=max(to,mn);
				r-=x[p]-x[to-1];
				p=to-1;
				L=to;
				f^=1;
			}
		}
		cout<<b+s[R]-s[L-1]<<' ';
	}
	cout<<'\n';
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t;cin>>ID>>t;
	for(int _=1;_<=t;++_){
		work();
	}
	return 0;
}