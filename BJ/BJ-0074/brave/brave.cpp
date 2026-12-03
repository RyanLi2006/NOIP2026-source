#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int n,q;
long long a[N],pos[N],suma[N];
long long st[N][20],lg[N];
int L[N],R[N];
int query(int l,int r){
	int k=lg[r-l+1];
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
void init(){
	//记着改LR预处理!!!!!!!!!
	pos[0]=-1e18,pos[n+1]=1e18;
	for(int i=1;i<=n;i++) L[i]=0,R[i]=n+1,st[i][0]=a[i];
	for(int i=2;i<=n;i++) lg[i]=lg[i/2]+1;
	for(int j=1;j<=19;j++) for(int i=1;i+(1<<j)-1<=n;i++) st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
	for(int i=1;i<=n;i++){
		/*for(int j=i-1;j>=1;j--){
			if(a[j]>2*a[i]){
				L[i]=j;break;
			}
		}
		for(int j=i+1;j<=n;j++){
			if(a[j]>2*a[i]){
				R[i]=j;break;
			}
		}*/
		if(i>1){
			int l=1,r=i-1;
			while(l<r){
				int mid=(l+r+1)/2;
				if(query(mid,i-1)>2*a[i]) l=mid;
				else r=mid-1;
			}
			if(a[l]>2*a[i]) L[i]=l;
		}
		if(i<n){
			int l=i+1,r=n;
			while(l<r){
				int mid=(l+r)/2;
				if(query(i+1,mid)>2*a[i]) r=mid;
				else l=mid+1;
			}
			if(a[l]>2*a[i]) R[i]=l;
		}		
	}
}
long long solve(long long b,long long y,long long lim){
	int pos0=lower_bound(pos+1,pos+n+1,y)-pos;
	if(pos0>n) return b;
	int l=pos0-1,r=pos0;
	//还没被打死的两端的最近的怪是？
	//cout<<"now "<<lim<<' '<<b<<' '<<y<<' '<<l<<' '<<r<<'\n';
	while(1){
		while(r<=n&&b>=a[r]&&pos[R[r]-1]-y<=lim){
			b+=suma[R[r]-1]-suma[r-1];
			lim-=(pos[R[r]-1]-y),y=pos[R[r]-1];
			r=R[r];
		}
		if(r==n+1||(b<a[r]&&pos[r]-y>lim)) break;
		if(b>=a[r]&&pos[R[r]-1]-y>lim){
			int ll=r,rr=R[r]-1;
			while(ll<rr){
				int mid=(ll+rr+1)/2;
				if(pos[mid]-y>lim) rr=mid-1;
				else ll=mid;
			}
			if(pos[ll]-y<=lim) b+=suma[ll]-suma[r-1];
			break;
		}
		lim-=(pos[r]-y),y=pos[r];
		//cout<<"now "<<lim<<' '<<b<<' '<<y<<' '<<l<<' '<<r<<'\n';
		
		while(l>=1&&b>=a[l]&&y-pos[L[l]+1]<=lim){
			b+=suma[l]-suma[L[l]];
			lim-=(y-pos[L[l]+1]),y=pos[L[l]+1];
			l=L[l];
		}
		if(l==0||(b<a[l]&&y-pos[l]>lim)) break;
		if(b>=a[l]&&y-pos[L[l]+1]>lim){
			int ll=L[l]+1,rr=l;
			while(ll<rr){
				int mid=(ll+rr)/2;
				if(y-pos[mid]>lim) ll=mid+1;
				else rr=mid;
			}
			if(y-pos[ll]<=lim) b+=suma[l]-suma[ll-1];
			break;
		}
		if(b<a[r]&&b<a[l]) break;
		lim-=(y-pos[l]),y=pos[l];
		//cout<<"now "<<lim<<' '<<b<<' '<<y<<' '<<l<<' '<<r<<'\n';
	}
	return b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	for(int tt=1;tt<=T;tt++){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],suma[i]=suma[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>pos[i];
		init();
		while(q--){
			long long b,y,lim;
			cin>>b>>y>>lim;
			cout<<solve(b,y,lim)<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
