#include<bits/stdc++.h>
using namespace std;
long long C,T,n,q,a[500009],z[500009],d[500009],st[21][500009],ss[21][500009];
long long aa(long long b,long long l){
	long long s=__lg(n-l+1);
	for(long long i=s;i>=0;i--)
		if(b>=st[i][l]&&l+(1<<i)-1<=n) b+=d[l+(1<<i)-1]-d[l-1],l+=(1<<i);
	return l;
}
long long ab(long long b,long long r){
	long long s=__lg(r);
	for(long long i=s;i>=0;i--)
		if(b>=ss[i][r]&&r-(1<<i)+1>=1) b+=d[r]-d[r-(1<<i)],r-=(1<<i);
	return r;
}
void solve(){
	cin>>n>>q;
	for(long long i=1;i<=n;++i)
		cin>>a[i];
	for(long long i=1;i<=n;++i)
		cin>>z[i];
	for(long long i=1;i<=n;++i)
		st[0][i]=a[i],ss[0][i]=a[i];
	for(long long i=1;i<=n;++i) d[i]=a[i]+d[i-1];
	for(long long i=1;i<=__lg(n);++i)
		for(long long j=1;j+(1<<i)-1<=n;++j){
			long long p=j+(1<<i-1)-1,x=st[i-1][j],y=st[i-1][j+(1<<i-1)];
			if(x+d[p]-d[j-1]>=y) st[i][j]=x;
			else st[i][j]=y-d[p]+d[j-1];
		}
	for(long long i=1;i<=__lg(n);++i)
		for(long long j=n;j-(1<<i)+1>=1;j--){
			long long p=j-(1<<i-1),x=ss[i-1][j],y=ss[i-1][j-(1<<i-1)];
			if(x+d[j]-d[p]>=y) ss[i][j]=x;
			else ss[i][j]=y-d[j]+d[p];
		}
	while(q--){
		long long b,y,t;
		cin>>b>>y>>t;
		long long l=upper_bound(z+1,z+n+1,y)-z;
		long long r=l-1,g=1;
		while(1){
			if(g&1){
				long long h=aa(b,l);
				if(z[h]-y>t||(h==n+1&&z[n]-y>t)){
					long long f=upper_bound(z+1,z+n+1,y+t)-z;
					cout<<b+d[f-1]-d[l-1]<<" ";
					break;
				}
				if(h==n+1){
					cout<<b+d[n]-d[l-1]<<" ";
					break;
				}
				t-=z[h]-y;
				y=z[h];
				b+=d[h-1]-d[l-1];
				l=h;
				if(r==0){
					cout<<b<<" ";
					break;
				}
			}else{
				long long h=ab(b,r);
				if(y-z[h]>t||(h==0&&y-z[1]>t)){
					long long f=lower_bound(z+1,z+n+1,y-t)-z;
					cout<<b+d[r]-d[f-1]<<" ";
					break;
				}
				if(h==0){
					cout<<b+d[r]<<" ";
					break;
				}
				t-=y-z[h];
				y=z[h];
				b+=d[r]-d[h];
				r=h;
				if(l==n+1){
					cout<<b<<" ";
					break;
				}
			}
			g++;
			if(b<a[l]&&b<a[r]){
				cout<<b<<" ";
				break;
			}
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		solve();
		cout<<endl;
	}
	return 0;
} 
