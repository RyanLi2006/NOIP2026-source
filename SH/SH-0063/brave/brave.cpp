#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define endl '\n'
const int N=500009,NUMQ=500009,lgN=23;
const ll INF=1e18;
int n,numq;
ll a[N],sum_a[N],x[N],c[N],d[N],sum_c[N],sum_d[N];
void cl(){
	for(int i=0;i<=n+1;i++)a[i]=sum_a[i]=x[i]=c[i]=d[i]=sum_c[i]=sum_d[i]=0;
}
struct Stb{
	ll st[2][lgN][N],lg[N];
	void init(){
		lg[1]=0;for(int i=2;i<=n;i++)lg[i]=lg[i/2]+1;
		for(int i=1;i<=n;i++)st[0][0][i]=sum_c[i],st[1][0][i]=sum_d[i];
		for(int t=0;t<=1;t++){
			for(int k=1;k<=lg[n];k++){
				for(int i=1;i+(1<<k)-1<=n;i++){
					st[t][k][i]=max(st[t][k-1][i],st[t][k-1][i+(1<<k-1)]);
				}
			}
		}
	}
	inline ll req(int t,int l,int r){
		int k=lg[r-l+1];
		return max(st[t][k][l],st[t][k][r-(1<<k)+1]);
	}
}stb;
int f_r(int s,ll b){
	int l=s,r=n+1,res=s-1;
	while(l<=r){
		int mid=l+(r-l)/2;
		if(b >= stb.req(0,s,mid)-sum_c[s-1]+2LL*a[s-1])res=mid,l=mid+1;
		else r=mid-1;
	}
	return res;
}
int f_l(int s,ll b){
	int l=0,r=s,res=s+1;
	while(l<=r){
		int mid=l+(r-l)/2;
//		cout<<"$$ "<<l<<" "<<r<<" "<<mid<<" "<<stb.req(1,mid,s)<<" "<<-sum_d[s+1]+2LL*a[s+1]<<endl;
		if(b >= stb.req(1,mid,s)-sum_d[s+1]+2LL*a[s+1])res=mid,r=mid-1;
		else l=mid+1;
	}
	return res;
}
ll work(ll b,ll y,ll t){
	int s=lower_bound(x,x+n+2,y)-x;
	int l=s,r=s-1;
	while(t){
		int r_=f_r(r+1,b);
		if(t<=x[r_]-y){
			int lim=upper_bound(x,x+n+2,y+t)-x-1;
			return b+max(0LL,sum_a[lim]-sum_a[r]);
		}
		b+=sum_a[r_]-sum_a[r],t-=2LL*(x[r_+1]-y);
//		cout<<"## r "<<l<<" "<<r<<" "<<b<<" "<<y<<" "<<t<<" "<<r_<<endl;
		if(t<=0)return b;
		int l_=f_l(l-1,b);
		if(t<=y-x[l_]){
			int lim=lower_bound(x,x+n+2,y-t)-x;
			return b+max(0LL,sum_a[l-1]-sum_a[lim-1]);
		}
		b+=sum_a[l-1]-sum_a[l_-1],t-=2LL*(y-x[l_-1]);
//		cout<<"## l "<<l<<" "<<r<<" "<<b<<" "<<y<<" "<<t<<" "<<l_<<endl;
		if(t<=0)return b;
		if(l_==l && r_==r)return b;
		l=l_,r=r_;
	}
}
void solve(){
	cin>>n>>numq;
	for(int i=1;i<=n;i++)cin>>a[i];a[0]=0,a[n+1]=0;
	for(int i=1;i<=n;i++)cin>>x[i];x[0]=-INF,x[n+1]=INF;
	for(int i=1;i<=n;i++)c[i]=a[i]-2LL*a[i-1],d[i]=a[i]-2LL*a[i+1];
	for(int i=1;i<=n;i++)sum_a[i]=sum_a[i-1]+a[i];
	for(int i=1;i<=n;i++)sum_c[i]=sum_c[i-1]+c[i];
	for(int i=n;i>=1;i--)sum_d[i]=sum_d[i+1]+d[i];
	stb.init();
	for(int i=1;i<=numq;i++){
		ll b,y,t;cin>>b>>y>>t;
		cout<<work(b,y,t)<<" ";
	}cl();cout<<endl;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;cin>>c>>T;while(T--)solve();
	return 0;
}
