#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=l;i<=r;i++)
const int N=5e5+5,INF=1e18;
int cid,T,n,q,a[N],x[N];
void init(){
	cin>>n>>q;
	rep(i,1,n)cin>>a[i];
	rep(i,1,n)cin>>x[i];
	x[0]=x[1],x[n+1]=x[n];
	a[0]=a[n+1]=INF;
}
namespace blute{
	void work(){
		init();
		int b,y,r;
		while(q--){
			cin>>b>>y>>r;
			int i=1,j;
			while(i<=1+n&&x[i]<y)i++;
			for(j=i-1;r>0&&j<=n&&i>0;){
				if(j<i)r+=y-x[j];
				if(b<a[j+1]&&b<a[i-1])break;
				while(r>0&&j<n&&b>=a[j+1]&&r-x[j+1]+x[j]>=0){
					b+=a[++j],r-=x[j]-x[j-1];
				}
				if(r-x[j+1]+x[j]<0)break;
				if(j>=n)break;
				r-=x[j]-x[i];
				while(r>0&&i>1&&b>=a[i-1]&&r-x[i]+x[i-1]>=0){
					b+=a[--i],r-=x[i+1]-x[i];
				}
				if(r-x[i]+x[i-1]<0)break;
				if(i<2)break;
				r-=x[j]-x[i];
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
};
namespace sol{
	int fmx[N][20],sum[N],lg[N];
	int query(int l,int r){
		int len=lg[r-l+1];
		return max(fmx[l][len],fmx[r-(1<<len)+1][len]);
	}
	void work(){
		init();
		rep(i,1,n)sum[i]=sum[i-1]+a[i];
		rep(i,1,n-1)fmx[i][0]=sum[i+1]-2*sum[i];
		rep(j,1,19)rep(i,1,n-(1<<j))fmx[i][j]=max(fmx[i][j-1],fmx[i+(1<<(j-1))][j-1]);
		lg[1]=0;
		rep(i,2,n)lg[i]=lg[i>>1]+1;
		while(q--){
			int b,y,R;
			cin>>b>>y>>R;
			int l=1,r=n,res1=n,res2=n,mid;
			while(l<=r){
				mid=(l+r)>>1;
				if(R-x[mid]+y>=0)r=mid-1,res1=mid;
				else l=mid+1;
			}
			l=1,r=n;
			while(l<=r){
				mid=(l+r)>>1;
				if(b<query(1,mid))r=mid-1,res2=mid;
				else l=mid+1;
			}
			cout<<b+sum[min(res1,res2)]<<' ';
		}
		cout<<'\n';
	}
};
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	cin>>cid>>T;
	while(T--)blute::work();
	return 0;
}
