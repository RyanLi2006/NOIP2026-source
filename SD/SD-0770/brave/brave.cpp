#include<bits/stdc++.h>
#define int long long
using namespace std;
void IOS(){ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);}
int c,t,n,q;
const int N=5e5+5;
const int INF=1e18;
int a[N],id[N],cl[N],sum[N];
int f[N][25],lg[N];
int calc(int r){
	int h=lg[r];
	return max(f[1][h],f[r-(1<<h)][h]);
}
void solve1(int b,int y,int ti){
	int l=1,r=n;
	int ret=0;
	while(l<=r){
		int mid=l+r>>1;
		if(id[mid]-y>ti)r=mid-1;
		else if(calc(mid)<=b){
			l=mid+1;
			ret=mid;
		}
		else r=mid-1;
	}
	b+=sum[ret];
	cout<<b<<" ";
	return ;
}
void solve(){
	cin>>n>>q;
	sum[0]=0;
	int maxn=-INF;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		cl[i]=a[i]-sum[i-1];
		maxn=max(maxn,cl[i]);
		f[i][0]=cl[i];
		for(int j=1;(1<<j)<=n;++j)f[i][j]=0;
	}
	for(int j=1;(1<<j)<=n;++j)
		for(int i=1;i+(1<<j)<n;++i)
			f[i][j]=max(f[i][j-1],f[i+(1<<j-1)+1][j-1]);
	for(int i=1;i<=n;++i)cin>>id[i];
	id[0]=-INF;
	id[n+1]=INF;
	while(q--){
		int b,y,ti;
		cin>>b>>y>>ti;
		int l=0,r=n+1,ii;
		while(l<=r){
			int mid=l+r>>1;
			if(id[mid]>y)r=mid-1;
			else {
				l=mid+1;
				ii=mid;
			}
		}
		if(ii==n){
			cout<<b<<" ";
			continue;
		}
		else if(ii==0){
			solve1(b,y,ti);
			continue;
		}
		bool k=1;
		l=ii,r=ii+1;
		while(ti){
			if(k){
				if(r>n)break;
				if(abs(id[r]-y)>ti)break;
				ti-=abs(id[r]-y);
				if(b>=a[r]){
					b+=a[r];
					y=id[r];
					r++;
				}
				else k=0;
			}
			else {
				if(l<=0)break;
				if(abs(id[l]-y)>ti)break;
				ti-=abs(id[l]-y);
				if(b>=a[l]){
					b+=a[l];
					y=id[l];
					l--;
				}
				else if(b<a[r])break;
				else k=1;
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
signed main(){
	IOS();
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=2;i<N;++i)lg[i]=lg[i/2]+1;
	while(t--)solve();
	return 0;
}
