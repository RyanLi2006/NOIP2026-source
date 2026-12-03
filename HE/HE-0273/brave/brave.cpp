#include<bits/stdc++.h>
using namespace std;
int n,q,x[500005],y,l,r,mid,L,R,lg[500005],p[21]={1};
long long a[500005],t,b,st[21][500005],st1[21][500005];
inline long long get(int l,int r){
	int k=lg[r-l+1];
	return max(st[k][l],st[k][r-p[k]+1]);
}
inline long long get1(int l,int r){
	int k=lg[r-l+1];
	return max(st1[k][l],st1[k][r-p[k]+1]);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	for(int i=2;i<=500000;++i) lg[i]=lg[i>>1]+1;
	for(int i=1;i<21;++i) p[i]=p[i-1]<<1;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			st[0][i]=a[i]-a[i-1];
			st1[0][i]=a[i];
			a[i]+=a[i-1];
			st1[0][i]+=a[i];
		}
		for(int k=1;k<=lg[n+1];++k){
			for(int i=0;i+p[k]-1<=n;++i){
				st[k][i]=max(st[k-1][i],st[k-1][i+p[k-1]]);
				st1[k][i]=max(st1[k-1][i],st1[k-1][i+p[k-1]]);
			}
		}
		for(int i=1;i<=n;++i) cin>>x[i];
		while(q--){
			cin>>b>>y>>t;
			l=0;
			r=n;
			while(l<r){
				mid=(l+r+1)>>1;
				if(x[mid]<y) l=mid;
				else r=mid-1;
			}
			if(l==n){
				cout<<b<<' ';
				continue;
			}
			l++;
			L=r;
			R=n;
			while(L<R){
				mid=(L+R+1)>>1;
				if(t>=x[mid]-y&&b-a[r]>=get(r+1,mid)) L=mid;
				else R=mid-1;
			}
			b+=a[L]-a[r];
			t-=x[L+1]-y;
			if(L==n||t<0){
				cout<<b<<' ';
				continue;
			}
			r=L;
			while(1){
				L=1;
				R=l;
				while(L<R){
					mid=(L+R)>>1;
					if(t>=x[r+1]-x[mid]&&a[l-1]+b>=get1(mid,l-1)) R=mid;
					else L=mid+1;
				}
				b+=a[l-1]-a[R-1];
				t-=x[r+1]-x[R-1];
				if(R==l||R==1||t<0){
					cout<<b<<' ';
					break;
				}
				l=R;
				L=r;
				R=n;
				while(L<R){
					mid=(L+R+1)>>1;
					if(t>=x[mid]-x[l-1]&&b-a[r]>=get(r+1,mid)) L=mid;
					else R=mid-1;
				}
				b+=a[L]-a[r];
				t-=x[L+1]-a[r];
				if(L==r||L==n||t<0){
					cout<<b<<' ';
					break;
				}
				r=L;
			}
		}
		cout<<'\n';
	}
	return 0;
}
