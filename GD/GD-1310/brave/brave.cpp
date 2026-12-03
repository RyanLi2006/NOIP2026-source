#include<bits/stdc++.h>
using namespace std;
struct c1{
	int s,i;
};
long long n,q,a[1000005],x[1000005],f[1000005],g[1000005],sa[1000005],c,t;
stack<c1> st;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sa[i]=sa[i-1]+a[i];
			f[i]=g[i]=0;
		}
		for(int i=1;i<=n;i++){
			while(!st.empty()&&st.top().s<=2*a[i])st.pop();
			if(st.empty())f[i]=0;
			else f[i]=st.top().i;
			st.push({a[i],i});
		}
		while(!st.empty())st.pop();
		for(int i=n;i>0;i--){
			while(!st.empty()&&st.top().s<=2*a[i])st.pop();
			if(st.empty())g[i]=n+1;
			else g[i]=st.top().i;
			st.push({a[i],i});
		}
		while(!st.empty())st.pop();
		for(int i=1;i<=n;i++)cin>>x[i];
		x[n+1]=1e18+1;
		x[0]=-1e18-1;
		for(int i=1;i<=q;i++){
			long long b,y,rr;
			cin>>b>>y>>rr;
			int l=0,r=n+1;
			while(r-l>1){
				int mid=(r+l)>>1;
				if(x[mid]<y)l=mid;
				else r=mid;
			}
			int xx=l,yy=r;
			if(xx==n){
				cout<<b<<' ';
				continue;
			}
			rr-=(x[yy]-y);
			while(yy<=n&&rr>=0){
				while(yy<=n&&rr>=0&&b>=a[yy]){
					int ny=g[yy];
					if(x[ny]-x[yy]>rr){
						l=yy,r=ny+1;
						while(r-l>1){
							int mid=(r+l)>>1;
							if(x[mid]-x[yy]<=rr)l=mid;
							else r=mid;
						}
						rr=-1;
						b+=(sa[l]-sa[yy-1]);
						break;
					}
					b+=(sa[ny-1]-sa[yy-1]);
					rr-=(x[ny]-x[yy]);
					yy=ny;
					if(yy==n+1)break;
				}
				if(yy==n+1||rr<x[yy]-x[xx])break;
				rr-=(x[yy]-x[xx]);
				while(xx>0&&rr>=0&&b>=a[xx]){
					int nx=f[xx];
					if(x[xx]-x[nx]>rr){
						l=nx-1,r=xx;
						while(r-l>1){
							int mid=(r+l)>>1;
							if(x[xx]-x[mid]<=rr)r=mid;
							else l=mid;
						}
						rr=-1;
						b+=(sa[xx]-sa[r-1]);
						break;
					}
					b+=(sa[xx]-sa[nx]);
					rr-=(x[xx]-x[nx]);
					xx=nx;
					if(nx==0)break;
				}
				if(xx==0)break;
				if(b<a[xx]&&b<a[yy])break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000
//
//
// 5~10
