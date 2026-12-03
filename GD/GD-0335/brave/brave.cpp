#include<iostream>
#include<vector>
#include<algorithm>
#include<cmath>
#define ll long long
#define ub(x) (31-__builtin_clz(x))
using namespace std;
const int N=6e5+7,L=24;
const ll inf=1e18+7;
int sid,T,n,q;
ll a[N],b[N],sum[N];
ll K,y,t;
bool fw;
struct ST{
	ll st[N][L];
	void build(){
		for(int i=1;i<=n;i++) st[i][0]=a[i];
		for(int j=1;j<L;j++)
			for(int i=1;i+(1<<j)-1<=n;i++) 
				st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
	}
	int query(int l,int r){
		int k=ub(r-l+1);
		return max(st[l][k],st[r-(1<<k)+1][k]);
	}
	int find1(int ql,ll x){
		int l=ql,r=n+1;
		while(l<r){
			int mid=(l+r)/2;
			if(query(ql,mid)>=x) r=mid;
			else l=mid+1;
		}
		return l;
	}
	int find2(int qr,ll x){
		int l=0,r=qr;
		while(l<r){
			int mid=(l+r+1)/2;
			if(query(mid,qr)>=x) l=mid;
			else r=mid-1;
		}
		return l;
	}
}st;
void solve(){
	fw=1;
	ll l=upper_bound(b+1,b+n+1,y)-b,r=l-1,L=y,R=y;
	while(t>0){
		if(fw){
			int i=st.find1(r+1,K);
//			printf("	%d %d %d\n",l,r,i);
			if(t<b[i]-y){
				int j=upper_bound(b+r+1,b+i+1,y+t)-b-1;
//				printf("%d %d %d %d\n",l,r,i,j);
				K+=sum[j]-sum[r];
				return;
			}
			K+=sum[i-1]-sum[r];
//			printf("%d %d %d %d %lld %lld\n",r+1,i-1,sum[i-1],sum[r],K,sum[i-1]-sum[r]);
			t-=(b[i]-y);
			y=b[i];
			if(K>=a[i]) K+=a[i],R=b[i],r=i;
			else R=b[i-1],r=i-1,fw^=1;
		}
		else{
			int i=st.find2(l-1,K);
//			printf("	%d %d %d\n",l,r,i);
			if(t<y-b[i]){
				int j=lower_bound(b+i,b+l,y-t)-b;
				K+=sum[l-1]-sum[j-1];
				return;
			}
			K+=sum[l-1]-sum[i];
			t-=(y-b[i]);
			y=b[i];
			if(K>=a[i]) K+=a[i],L=b[i],l=i;
			else L=b[i+1],l=i+1,fw^=1;			
		}
		if((r<n&&K<a[r+1])&&(l>1&&K<a[l-1])) return;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&sid,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&b[i]);
		st.build();
		b[0]=-inf,b[n+1]=inf; 
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		while(q--){
			scanf("%lld%lld%lld",&K,&y,&t);
			solve();
			printf("%lld ",K);
		}
		printf("\n");
	}
}
/*
0 1
6 6
2 2 8 8 2 1
-6 -4 -2 0 2 4
3 -5 4
*/
