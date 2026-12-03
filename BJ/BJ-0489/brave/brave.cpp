#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
int a[500005],x[500005],s[500005],lb[500005],rb[500005],t,st[500005],l[500005],r[500005],ans,tm,pl,r1,r2,l2,l1,n,b;
bool gr(){
	if(tm<x[r1]-pl){
		int c=upper_bound(x+1,x+n+1,pl+tm)-x;
		r2=max(r2,c);
		tm=0;
		return 0;
	}
	if(b-s[l1]<rb[r1]){
		tm-=x[r1]-pl;
		pl=x[r1];
		r2=r1;
		return 0;
	}
	tm-=x[r1]-pl;
	pl=x[r1];
	r2=r1;
	r1=r[r1];
	gr();
	return 1;
}
bool gl(){
	if(tm<pl-x[l1]){
		int c=lower_bound(x+1,x+n+1,pl-tm)-x-1;
		l2=min(l2,c);
		tm=0;
		return 0;
	}
	if(b+s[r1-1]-s[n]<lb[l1]){
		tm-=pl-x[l1];
		pl=x[l1];
		l2=l1;
		return 0;
	}
	tm-=pl-x[l1];
	pl=x[l1];
	l2=l1;
	l1=l[l1];
	gl();
	return 1;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int _;
	cin>>_;
	cin>>_;
	while(_--){
		int q;
		cin>>n>>q;
		for(int i=1;i<=n;++i)cin>>a[i];
		for(int i=1;i<=n;++i)cin>>x[i];
		for(int i=1;i<=n;++i)s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;++i)lb[i]=a[i]+s[i]-s[n];
		for(int i=1;i<=n;++i)rb[i]=a[i]-s[i-1];
		x[n+1]=1e18;
		x[0]=-1e18;
		t=st[0]=0;
		for(int i=1;i<=n;++i){
			while(t&&lb[i]>lb[st[t]])--t;
			l[i]=st[t];
			st[++t]=i;
		}
		t=0;
		st[0]=n+1;
		for(int i=n;i;--i){
			while(t&&rb[i]>rb[st[t]])--t;
			r[i]=st[t];
			st[++t]=i;
		}
		while(q--){
			int y,r;
			cin>>b>>y>>r;
			tm=r;
			r1=r2=lower_bound(x+1,x+n+1,pl=y)-x;
			l1=l2=r1-1;
			gr();
			while(1){
				if(r1<=n){
					if(!gl())break;
				}
				else break;
				if(l1){
					if(!gr())break;
				}
				else break;
			}
			cout<<b+s[r2-1]-s[l2]<<' ';
		}
		cout<<'\n';
	}
}