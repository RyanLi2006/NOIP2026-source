#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+5;
int cid,T,n,q;
ll x[N],a[N],s[N],f[20][N],g[20][N];
ll askf(int l,int r){
	int t=__lg(r-l+1);
	return max(f[t][l],f[t][r-(1<<t)+1]);
}
int findr(int id,ll x){
	int l=id,r=n,mid;
	while(l<r){
		mid=(l+r)>>1;
		if(askf(id,mid)>x) r=mid;
		else l=mid+1;
	}
	if(askf(id,l)>x) return l;
	return n+1;
}
ll askg(int l,int r){
	int t=__lg(r-l+1);
	return max(g[t][l],g[t][r-(1<<t)+1]);
}
int findl(int id,ll x){
	int l=1,r=id,mid;
	while(l<r){
		mid=(l+r+1)>>1;
		if(askg(mid,id)>x) l=mid;
		else r=mid-1;
	}
	if(askg(l,id)>x) return l;
	return 0;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>cid>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			f[0][i]=a[i]-s[i-1];
			g[0][i]=a[i]+s[i];
		}		
		for(int i=1;i<=__lg(n);i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				f[i][j]=max(f[i-1][j],f[i-1][j+(1<<(i-1))]);
				g[i][j]=max(g[i-1][j],g[i-1][j+(1<<(i-1))]);
			}
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			ll b,y,tim;
			cin>>b>>y>>tim;
			int l=upper_bound(x+1,x+n+1,y)-x-1,r=l+1;
			if(r==n+1){cout<<b;if(q) cout<<' ';continue;}
			int flag=1,op=1;
			while(true){
				if(op){
					if(r==n+1) break;
					int id=findr(r,b-s[l]);
					if(id==n+1){
						r=max((ll)r,upper_bound(x+1,x+n+1,y+tim)-x);
						break;
					}else{
						if(x[id]-y>tim){
							r=max((ll)r,upper_bound(x+1,x+n+1,y+tim)-x);
							break;
						}
						tim-=x[id]-y;
						if(!flag&&id==r) break;
						flag=id>r;
						r=id;
						y=x[id];
					}
				}else{
					if(!l) break;
					int id=findl(l,b+s[r-1]);
					if(!id){
						l=min((ll)l,lower_bound(x+1,x+n+1,y-tim)-x-1);
						break;
					}else{
						if(y-x[id]>tim){
							l=min((ll)l,lower_bound(x+1,x+n+1,y-tim)-x-1);
							break;
						}
						tim-=y-x[id];
						if(!flag&&id==l) break;
						flag=id<l;
						l=id;
						y=x[id];
					}
				}
				op^=1;
			}
			cout<<b+s[r-1]-s[l];
			if(q) cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}