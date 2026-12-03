#include<bits/stdc++.h>
using namespace std;
const long long N=5e5+5,INF=1e16+5;
long long t,n,q,maxa,a[N],qz[N],nd[N],x[N],b[N],y[N],ti[N],vis[N];
long long ned[N][21],hz[N],den[N][21];
long long f1(long long l,long long r){
	if(l>r)return -1;
	long long k=__lg(r-l+1);
	return max(ned[l][k],ned[r-(1<<k)+1][k])+qz[l-1];
}
long long f2(long long l,long long r){
	if(l>r)return -1;
	long long k=__lg(r-l+1);
	return max(den[l][k],den[r-(1<<k)+1][k])+hz[r+1];
}
void solve(){
	cin>>t;
	while(t--){
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
			qz[i]=qz[i-1]+a[i];
		}
		nd[0]=0,nd[n+1]=INF;
		for(long long i=1;i<=n;i++){
			nd[i]=max(nd[i-1],a[i]-qz[i-1]);
		}
		x[0]=-INF,x[n+1]=INF;
		for(long long i=1;i<=n;i++){
			cin>>x[i];
		}
		for(long long i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>ti[i];
			long long r1=upper_bound(nd,nd+2+n,b[i])-nd-1;
			long long r2=upper_bound(x,x+2+n,y[i]+ti[i])-x-1;
			cout<<b[i]+qz[min(r1,r2)]<<' ';
		}
		cout<<'\n';
	}
}
signed main(){
//	system("fc brave.out brave8.ans");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	long long c;
	cin>>c;
	if(c>=15&&c<=17){
		solve();
		return 0;
	}
	if(c>=10||c==0){
		cin>>t;
		while(t--){
			cin>>n>>q;
			for(long long i=1;i<=n;i++){
				cin>>a[i];
				qz[i]=qz[i-1]+a[i];
				ned[i][0]=a[i]-qz[i-1];
			}
			hz[n+1]=0;
			for(long long i=n;i>=1;i--){
				hz[i]=hz[i+1]+a[i];
				den[i][0]=a[i]-hz[i+1];
			}
			for(long long j=1;j<20;j++){
				for(long long i=1;i+(1<<(j-1))<=n;i++){
					ned[i][j]=max(ned[i][j-1],ned[i+(1<<(j-1))][j-1]);
					den[i][j]=max(den[i][j-1],den[i+(1<<(j-1))][j-1]);
				}
			}
			for(long long i=1;i<=n;i++){
				cin>>x[i];
			}
			x[0]=-INF,x[n+1]=INF;
			for(long long i=1;i<=q;i++){
				cin>>b[i]>>y[i]>>ti[i];
				long long r=lower_bound(x,x+2+n,y[i])-x;
				long long l=r-1,now=y[i],B=b[i],T=ti[i];
				bool fx=1;
				for(long long o=1;o<=50;o++){
					if(o&1){
						if(r>=n+1)break;
						long long L=r-1,R=n,mid;
						long long rr=upper_bound(x,x+n+2,now+T)-x-1;
						R=min(R,rr);
						if(L>R)break;
						while(L<R){
							long long mid=(L+R+1)>>1;
							if(f1(r,mid)<=B)L=mid;
							else R=mid-1;
						}
						T-=x[L+1]-now;
						now=x[L+1];
						B+=qz[L]-qz[r-1];
						r=L+1;
						if(r>=n+1)break;
					}
					else{
						if(l<=0)break;
						long long L=1,R=l+1,mid;
						long long ll=lower_bound(x,x+n+2,now-T)-x;
						L=max(L,ll);
						if(L>R)break;
						while(L<R){
							long long mid=(L+R)>>1;
							if(f2(mid,l)<=B)R=mid;
							else L=mid+1;
						}
						T-=now-x[L-1];
						now=x[L-1];
						B+=qz[l]-qz[L-1];
						l=L-1;
						if(l<=0)break;
					}
				}
				cout<<B<<' ';
			}
			cout<<'\n';
		}
		return 0;
	}
	cin>>t;
	while(t--){
		cin>>n>>q;
		maxa=0;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
			qz[i]=qz[i-1]+a[i];
			maxa=max(maxa,a[i]);
		}
		for(long long i=1;i<=n;i++){
			cin>>x[i];
		}
		x[0]=-INF,x[n+1]=INF;
		for(long long i=1;i<=q;i++){
			for(long long j=1;j<=n;j++)vis[j]=0;
			cin>>b[i]>>y[i]>>ti[i];
			long long r=lower_bound(x,x+2+n,y[i])-x;
			long long l=r-1,now=y[i],B=b[i],R=ti[i];
			bool fx=1;
			while(1){
				if(B>=maxa){
					if(fx){
						long long j=upper_bound(x,x+2+n,now+R)-x-1;
						B+=qz[j]-qz[r-1];
						break;
					}
					else{
						long long j=lower_bound(x,x+2+n,now-R)-x;
						B+=qz[l]-qz[j-1];
						break;
					}
				}
				if(fx){
					if(r==n+1)break;
					if(x[r]-now<=R){
						vis[r]++;
						R-=x[r]-now,now=x[r];
						if(a[r]<=B)B+=a[r],r++;
						else{
							if(vis[r]==2)break;
							fx=0;
						}
					}
					else break;
				}
				else{
					if(l==0)break;
					if(now-x[l]<=R){
						vis[l]++;
						R-=now-x[l],now=x[l];
						if(a[l]<=B)B+=a[l],l--;
						else{
							if(vis[l]==2)break;
							fx=1;
						}
					}
					else break;
				}
			}
			cout<<B<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
6 6
30 2 1 1 1 1
-6 -4 -2 0 2 4
27 -1 4
27 -1 5
27 -1 6
26 -1 1000
27 -1 1000
28 -1 1000

*/