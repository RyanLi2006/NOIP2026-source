#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int C,T,n,q,a[N],x[N],mn[N],tot;
long long Lmx[N][20],Rmx[N][20],lsum[N],rsum[N];
long long get(long long mx[N][20],int l,int r){
	int len=log2(r-l+1);
	return max(mx[l][len],mx[r-(1<<len)+1][len]);
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++) lsum[i]=lsum[i-1]+a[i];
	rsum[n+1]=0;
	for(int i=n;i>=1;i--) rsum[i]=rsum[i+1]+a[i];
	for(int i=1;i<=n;i++){
		Lmx[i][0]=a[i]-lsum[i-1];
		Rmx[i][0]=a[i]-rsum[i+1];
	}
	for(int j=1;(1<<j)<=n;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			Lmx[i][j]=max(Lmx[i][j-1],Lmx[i+(1<<j-1)][j-1]);
			Rmx[i][j]=max(Rmx[i][j-1],Rmx[i+(1<<j-1)][j-1]);
		} 
	}
	while(q--){
		long long b,y,t;
		cin>>b>>y>>t;
		if(y<x[1]){
			int l=0,r=n;
			while(l<r){
				int mid=l+r+1>>1;
				if(get(Lmx,1,mid)>b||x[mid]-y>t) r=mid-1;
				else l=mid;
			}
			cout<<b+lsum[l]<<' ';
			continue;
		}
		if(y>x[n]){
			cout<<b<<' ';
			continue;
		}
		int r=lower_bound(x+1,x+1+n,y)-x;
		int l=r-1;
		bool bl=1;
		while(t>0){
			if((y>=x[n]&&bl)||(y<=x[1]&&!bl)||(bl&&x[r]-y>t)||(!bl&&y-x[l]>t)) break;
			if(bl&&a[r]>b){
				if(a[l]>b) break;
				int sub=x[r]-y;
				t-=sub;
				y=x[r];
				bl=0;
			}
			else if(!bl&&a[l]>b){
				if(a[r]>b) break;
				int sub=y-x[l];
				t-=sub;
				y=x[l];
				bl=1;
			}
			if(bl){
				if(x[r]-y>t) break;
				int L=r,R=n;
				while(L<R){
					int mid=L+R+1>>1;
					if(lsum[r-1]+get(Lmx,r,mid)>b||x[mid]-y>t) R=mid-1;
					else L=mid;
				}
				b+=lsum[L]-lsum[r-1];
				t-=x[L]-y;
				y=x[L];
				r=L+1;
			}
			else{
				if(y-x[l]>t) break;
				int L=1,R=l;
				while(L<R){
					int mid=L+R>>1;
					if(rsum[l+1]+get(Rmx,mid,l)>b||y-x[mid]>t) L=mid+1;
					else R=mid;
				}
				b+=lsum[l]-lsum[L-1];
				t-=y-x[L];
				y=x[L];
				l=L-1;
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--) solve();
	return 0;
} 
