#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+9;
const ll inf=2e18;
int n,m;//表示魔物的num和的挑战num
ll a[N],t[N];
ll x[N];
ll b[N],y[N];
ll dp[N],sum[N];
void init(){
	a[0]=inf;
	a[n+1]=inf;
}

int findx(ll num){
	int l=1,r=n,mid,ans=n+1;
	while(l<=r){
		mid=(l+r)/2;
		if( x[mid]>num ){
			ans=mid;
			r=mid-1;
		}
		else{
			l=mid+1;
		}
	}
	return ans;
}
int finddp(ll num){
	int l=1,r=n,mid,ans=n+1;
	while(l<=r){
		mid=(l+r)/2;
		if( dp[mid]>num ){
			ans=mid;
			r=mid-1;
		}
		else{
			l=mid+1;
		}
	}
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,ttt;
	cin>>c>>ttt;//表示测试点编号与测试数据组数。
	while(ttt--){
		
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=m;i++)cin>>b[i]>>y[i]>>t[i];
		init();
		
		if(c<=6){
			for(int i=1;i<=m;i++){
				int l=n+1,r=n;
				for(int j=1;j<=n;j++){
					if(y[i]<x[j]){
						r=j-1;
						l=j;
						break;
					}
				}
				
				
				bool nf=1;
				int nl=l,nr=r;
				ll d;
				while( (a[nr+1]<=b[i])||(a[nl-1]<=b[i]) )
				{
					if( nf ){
						if(nr+1>n)break;
						d=x[nr+1]-y[i];
						if(d>t[i])break;
						nr++;
						t[i]-=d;
						y[i]+=d;
						if( a[nr]<=b[i] ){
							b[i]+=a[nr];
						}
						else nf=(nf^1);
						
					}
					else{
						if(nl-1<=0)break;
						d=x[nl-1]-y[i];
						if(d>t[i])break;
						nl--;
						t[i]-=d;
						y[i]-=d;
						if( a[nl]<=b[i] ){
							b[i]+=a[nl];
						}
						else nf=(nf^1);
					}
				}
				cout<<b[i]<<" ";
			}
			cout<<"\n";
		}
		else if( (15<=c)&&(c<=17) ){
			sum[0]=0ll;
			for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
			
			dp[1]=a[1];
			for(int i=2;i<=n;i++){
				dp[i]=max(dp[i-1],a[i]-sum[i-1]);
				
			}
			for(int i=1;i<=m;++i){
				int p= findx(y[i]+t[i]) ;
				int maxx=(p-1);
				
				p=finddp( b[i] )-1;
				maxx=min( maxx, p );
				
				cout<<b[i]+sum[maxx]<<" ";
			}
			cout<<"\n";
			
			continue;
		}
	}
	
	return 0;
}
// I know there is a bug but I do not know where it is
//555555555555555555555555
//the last check