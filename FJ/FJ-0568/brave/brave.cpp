#include<bits/stdc++.h>
#define int long long
#define max(x,y) ((x>y)?x:y)
using namespace std;
const int N=5e5+50;
int a[N],x[N],dis[N];
int lg2[N],dp1[N],dp2[N],maxn1[N][25];int n,q;
int find_maxx(int l,int r){
	int lt=r-l+1,lg=lg2[lt];
	return max(maxn1[l][lg],maxn1[r-(1<<lg)+1][lg]);
}
int find_x(int y){
	if(y>x[n])return n+1;
	if(y<x[1])return 0;
	int l=1,r=n;
	while(l<r){
		int mid=(l+r+1)/2;
		if(x[mid]<y)l=mid;
		else r=mid-1;
	}return r;
}
int find_xx(int y){
	if(y>x[n])return n+1;
	if(y<x[1])return 0;
	int l=1,r=n;
	while(l<r){
		int mid=(l+r+1)/2;
		if(x[mid]<=y)l=mid;
		else r=mid-1;
	}return r;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	lg2[1]=0;
	for(int i=2;i<=5e5;i++)lg2[i]=lg2[i/2]+1;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i)cin>>a[i],dis[i]=dis[i-1]+a[i],maxn1[i][0]=a[i];
		for(int j=1;j<=20;++j)for(int i=1;i+(1<<j)-1<=n;++i)maxn1[i][j]=max(maxn1[i][j-1],maxn1[i+(1<<(j-1))][j-1]);
		
		for(int i=1;i<=n;++i){
			if(find_maxx(i,n)<a[i]*2){dp1[i]=-1;continue;}
			int l=i+1,r=n;
			while(l<r){
				int mid=(l+r)/2;
				if(find_maxx(i,mid)<a[i]*2)l=mid+1;
				else r=mid;
			}dp1[i]=r;
		}
		for(int i=1;i<=n;++i){
			if(find_maxx(1,i)<a[i]*2){dp2[i]=-1;continue;}
			int l=1,r=i-1;
			while(l<r){
				int mid=(l+r+1)/2;
				if(find_maxx(mid,i)<a[i]*2)r=mid-1;
				else l=mid;
			}dp2[i]=r;
		}
		for(int i=1;i<=n;++i)cin>>x[i];x[n+1]=x[n];x[0]=x[1];
		
		while(q--){
			int b,y,z;cin>>b>>y>>z;
			if(y>x[n]){cout<<b<<' ';continue;}
			int l=find_xx(y),r=l+1;
			while(z){
				if(r==n+1)break;
				
				int rz=r;
				while(rz>0&&b+dis[rz-1]-dis[r-1]>=a[rz])rz=dp1[rz];
				if(rz==-1)rz=n+1;
				if(b<a[r]){
					if(x[rz]-y<=z){z-=x[rz]-y;y=x[rz];}
					else break;
			    }
				else if(x[rz]-y<=z){z-=x[rz]-y;y=x[rz];b+=dis[rz-1]-dis[r-1];r=rz;}
				else{int k=find_xx(y+z);if(k>=r)b+=dis[k]-dis[r-1];break;}
				
				if(r==n+1)break;
				

				if(l==0)break;if(b<a[l])break;
				
				int lz=l;
				while(lz>0&&b+dis[l]-dis[lz]>=a[lz])lz=dp2[lz];
				if(lz==-1)lz=0;
				
				if(y-x[lz]<=z){z-=y-x[lz];y=x[lz];b+=dis[l]-dis[lz];l=lz;}
				else{int k=find_x(y-z);if(k<l)b+=dis[l]-dis[k];break;}
				
				if(l==0)break;
				
			}
			cout<<b<<' ';
		}cout<<'\n';
		for(int i=1;i<=n;++i)dis[i]=dp1[i]=dp2[i]=0;
		for(int i=1;i<=n;++i)for(int j=0;j<=20;++j)maxn1[i][j]=0;
	}
	return 0;
} 
/*
0 1
6 6
8 1 8 1 1 1
-6 -4 -2 0 2 4
5 -1 2
5 -1 3
5 -1 4
4 -1 1000
5 -1 1000
6 -1 1000
*/
