#include<bits/stdc++.h>
using namespace std;

#define int long long 
int n,q,a[500005],x[500005],S[500005];
int solve(int b,int y,int r0) {
	int l=0,r=n,k=0,d=1;
	while(l<=r) {
		int mid=(l+r)>>1;
		if(x[mid]<=y) l=mid+1,k=mid;
		else r=mid-1;
//		cout<<l<<" "<<r<<endl;
	}
//	cout<<k<<" "<<k+1<<endl;
	l=k,r=k+1;
	for(int i=1;i<=min(30ll,n);) {
		if(a[r]>b&&a[l]>b) return b;
		
		if(d==1) {
			if(r==n+1) return b;
			if(x[r]-y<=r0&&a[r]<=b) b+=a[r],r0-=x[r]-y,y=x[r],r++,i++;
			else if(x[r]-y<=r0) r0-=x[r]-y,y=x[r],d=-1;
			else return b;
		} else {
			if(l==0) return b;
			if(y-x[l]<=r0&&a[l]<=b) b+=a[l],r0-=y-x[l],y=x[l],l--,i++;
			else if(y-x[l]<=r0) r0-=y-x[l],y=x[l],d=1;
			else return b;
		}
	}
//	if(r0==0) return b;
	if(l==0&&r==n+1) return b;
	if(a[r]>b&&a[l]>b) return b;
	//无敌的现在
//	cout<<b<<" "<<l<<" "<<r<<" "<<r0<<" "<<y<<" "<<d<<endl;
	if(d==1) {
		if(r>n) return b;
		
		int L=r,R=n,ans=r-1;
		while(L<=R) {
			int mid=(L+R)>>1;
			if(x[mid]-y<=r0) L=mid+1,ans=mid;
			else R=mid-1;
		}
//		cout<<r<<" "<<ans<<endl;
		//r~ans吃 
		return b+S[ans]-S[r-1];
	} else {
		if(l<1) return b;
		
		int L=1,R=l,ans=l+1;
		while(L<=R) {
			int mid=(L+R)>>1;
			if(y-x[mid]<=r0) R=mid-1,ans=mid;
			else L=mid+1;
		}
		//ans~l吃
		return b+S[l]-S[ans-1]; 
	}
}
signed main() {
	ios::sync_with_stdio(false),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t,k=0;
	cin>>c>>t;
	while(t--) {
		k++;
		cin>>n>>q;
		a[n+1]=1e18,a[0]=1e18,x[0]=-1e18,x[n+1]=1e18;
		for(int i=1;i<=n;i++) cin>>a[i],S[i]=S[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		
		while(q--) {
			int b,y,r;
			cin>>b>>y>>r;
			cout<<solve(b,y,r)<<" ";
		}
		for(int i=0;i<=n+1;i++) a[i]=S[i]=x[i]=0;
		cout<<"\n";
//		cout<<t<<endl;
	}
//	cout<<endl;
}
/*
0 1
3 6
2 30 30 
-1000000000 0 1000000000 
19 -1 2
19 -1 1000
19 -1 1001
19 -1 1000000000
19 -1 1000000001
19 -1 1000000002

kong bei qie

#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=0x3f3f3f3f3f3f3f3f;
int n,q,a[500005],S[500005],x[500005];
int f[2][500005][20]; 
int solve(int b,int y,int r0) {
	int l=0,r=n,k=0,d=1;
	while(l<=r) {
		int mid=(l+r)>>1;
		if(x[mid]<=y) l=mid+1,k=mid;
		else r=mid-1;
	}
	l=k,r=k+1;//l~r之中都被删了 
	r0-=x[r]-y,k=r;
//	cout<<k<<" "<<r0<<endl;
	for(int i=1;i<=30;){
		if(l==0&&r==n+1||a[r]>b&&a[l]>b||r0<0) return b; 
//		cout<<i<<" "<<l<<" "<<r<<" "<<b<<" "<<a[l]<<" "<<a[r]<<" "<<d<<endl; 
		if(d==1) {
			//先从k到r
			r0-=x[r]-x[k];
			if(r0<0) return b;
			k=r;//来到r 
			if(b<a[k]) {
				d=-1;continue;
			} 
			int p=k;
			for(int j=19;j>=0;j--) {
				if(p+(1<<j)>n) continue;
				if(f[1][p+1][j]-(S[p]-S[k-1])<=b&&x[p+(1<<j)]-x[k]<=r0) p+=(1<<j);
			}
			//p是刚好，p+1不行
			r0-=x[p+1]-x[k],b+=S[p]-S[k-1];
			k=p+1,r=p+1,d=-1; 
//			cout<<p<<endl;
			i++;
		}else{
			r0-=x[k]-x[l];
			if(r0<0) return b;
			k=l;
			if(b<a[k]) {
				d=1;continue;
			} 
			int p=k;
			for(int j=19;j>=0;j--) {
				if(p-(1<<j)<1) continue;
				if(f[0][p-1][j]-(S[k]-S[p-1])<=b&&x[k]-x[p-(1<<j)]<=r0) p-=(1<<j);
			}	
			r0-=x[k]-x[p-1],b+=S[k]-S[p-1];
			k=p-1,l=p-1,d=1;
//			cout<<p<<endl;
			i++;
		}
	}
	return b;
}
signed main(){
	ios::sync_with_stdio(false),cin.tie(0);
//	freopen("brave2.in","r",stdin);
//	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) {
		cin>>n>>q;
		x[0]=-inf,x[n+1]=inf,a[n+1]=inf,a[0]=inf;
		for(int i=1;i<=n;i++) for(int j=0;j<=19;j++) f[1][i][j]=f[0][i][j]=-inf;
		for(int i=1;i<=n;i++) cin>>a[i],S[i]=S[i-1]+a[i],f[1][i][0]=f[0][i][0]=a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		
		for(int j=1;j<=19;j++){
			for(int i=1;i+(1<<j)-1<=n;i++) {
				int l=i,r=i+(1<<j)-2;//求l~r的最小b
				for(int k=j-1;k>=0;k--){
					//i~l-1都干掉了，现在是l~l+2^k-1
					if(l+(1<<k)-1<=r){
						f[1][i][j]=max(f[1][i][j],f[1][l][k]-S[l-1]+S[i-1]),l+=(1<<k)-1;						
					} 
				} 
				
				f[1][i][j]=max(f[1][i][j],a[i+(1<<j)-1]+S[i-1]-S[i+(1<<j)-2]);
//				cout<<i<<" "<<i+(1<<j)-1<<" "<<f[1][i][j]<<endl;
			}
		}
		
		for(int j=1;j<=19;j++){
			for(int i=n;i-(1<<j)+1>=1;i--) {
				//i-2^j+1~i      i-2^(j-1)+1~i  i-2^j+2~i-2^(j-1)+1
//				f[0][i][j]=max(f[0][i][j-1],f[0][i-(1<<(j-1))+1][j-1]);
				
				int l=i-(1<<j)+2,r=i;
				for(int k=j-1;k>=0;k--) 
				//r~i都干了，现在是r-1~r-2^k 
					if(r-(1<<k)+1>=l) 
						f[0][i][j]=max(f[0][i][j],f[0][r][k]-(S[i]-S[r])),r-=(1<<k)-1;
				f[0][i][j]=max(f[0][i][j],a[i-(1<<j)+1]+S[i-(1<<j)+1]-S[i]);
			}
		}
		
		while(q--) {
			int b,y,r;
			cin>>b>>y>>r;
			cout<<solve(b,y,r)<<" ";
		}
		cout<<'\n';
		for(int i=0;i<=n+1;i++) {
			a[i]=x[i]=S[i]=0;
			for(int j=0;j<=19;j++) f[0][i][j]=f[1][i][j]=-inf;
		}
	}
	return 0;
}

思路

首先一个一个跳太慢了，所以用倍增
f[i][j]代表从i跳到i+2^j-1所需要的最小的b
我现在在k点，l~r中被删了，除了l和r
假设d=1，我先来到r点，如果时间不够就返回
然后从r点往后跳，假设跳到了p点，那p+1是不行的，所以我在p+1，r=p+1，d改变 
0 1
6 1
30 2 1 1 1 1
-6 -4 -2 0 2 4
27 -1 5
27 -1 6
26 -1 1000
27 -1 1000
28 -1 1000
*/

