#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long c,t,n,q;
long long a[N],x[N],pre[N],suf[N];
struct node{
	int b,r,id;
	bool operator<(const node k)const{return b<k.b;}
};
vector<node> v[N];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	/*
	if(c<=9){
	*/
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			long long b,y,r;
			cin>>b>>y>>r;
			bool dir=0,ll=0,rr=0;
			long long lf=lower_bound(x+1,x+1+n,y)-x-1,rt=lf+1;
			if(rt>n) rt=0;
			while(1){
				int id=(dir?lf:rt);
				if(!id) break;
				if(ll&rr) break;
				r-=abs(x[id]-y);
				if(r<0) break;
				y=x[id];
				if(b>=a[id]){
					b+=a[id];
					if(dir) lf--,ll=0;
					else rt++,rr=0;
					if(rt>n) rt=0;
				}
				else{
					dir=(!dir);
					if(dir) ll=1;
					else rr=1;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	/*
	return 0;
	}
	long long m,b[N],y[N],r[N],lsh[N<<1];
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) lsh[i]=x[i];
		for(int i=1;i<=m;i++) v[i].clear();
		for(int i=n;i;i--) suf[i]=suf[i+1]+a[i];
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=q;i++) cin>>b[i]>>y[i]>>r[i];
		for(int i=1;i<=q;i++) lsh[i+n]=y[i];
		sort(lsh+1,lsh+1+n+q);
		m=unique(lsh+1,lsh+1+n+q)-lsh-1;
		for(int i=1;i<=n;i++) x[i]=lower_bound(lsh+1,lsh+1+m,x[i])-lsh;
		for(int i=1;i<=q;i++) y[i]=lower_bound(lsh+1,lsh+1+m,y[i])-lsh;
		for(int i=1;i<=q;i++) v[y[i]].push_back({b[i],r[i],i});
		for(int i=1;i<=m;i++) sort(v[i].begin(),v[i].end());
	}
	*/
	return 0;
}
