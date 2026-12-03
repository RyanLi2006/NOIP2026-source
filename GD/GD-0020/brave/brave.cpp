#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=5e5+5;
const ll inf=1e18;
int n,q,a[MAXN],lg[MAXN];
ll s[MAXN],v1[MAXN],v2[MAXN],x[MAXN];
ll st1[20][MAXN],st2[20][MAXN];
inline void init(){
	for(int i=2;i<=n;i++)lg[i]=lg[i>>1]+1;
	for(int i=1;i<=n;i++)st1[0][i]=v1[i],st2[0][i]=v2[i];
	for(int i=1;(1<<i)<=n;i++)for(int j=1;j+(1<<i)-1<=n;j++){
		st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<i-1)]);
		st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<i-1)]);
	}
}
inline ll q1(int l,int r){
	int k=lg[r-l+1];
	return max(st1[k][l],st1[k][r-(1<<k)+1]);
}
inline ll q2(int l,int r){
	int k=lg[r-l+1];
	return max(st2[k][l],st2[k][r-(1<<k)+1]);
}
inline int gr(ll&v,int p){
	ll vv=v-s[p-1];
	if(v1[p]>vv)return p;
	if(p==n||v1[p+1]>vv){v+=a[p];return p+1;}
	int l=p,r=n,res=n+1;
	while(l<=r){
		int mid=l+r>>1;
		if(q1(p,mid)>vv)res=mid,r=mid-1;
		else l=mid+1;
	}
	v+=(s[res-1]-s[p-1]);return res;
}
inline int gl(ll&v,int p){	
	ll vv=v+s[p];
	if(v2[p]>vv)return p;
	if(p==1||v2[p-1]>vv){v+=a[p];return p-1;}
	int l=1,r=p,res=0;
	while(l<=r){
		int mid=l+r>>1;
		if(q2(mid,p)>vv)res=mid,l=mid+1;
		else r=mid-1;
	}
	v+=(s[p]-s[res]);return res;
}
#define chk if(0)
inline void solve(int TT){
	cin>>n>>q;
	chk cerr<<n<<" "<<q<<"\n";
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i],v1[i]=a[i]-s[i-1],v2[i]=a[i]+s[i];
	for(int i=1;i<=n;i++)cin>>x[i];x[n+1]=inf,x[0]=-inf;
	init();
	chk for(int i=1;i<=n;i++)cerr<<a[i]<<" ";
	chk cerr<<"\n";
	chk for(int i=1;i<=n;i++)cerr<<x[i]<<" ";
	chk cerr<<"\n";
	while(q--){
		ll v,t;int y;cin>>v>>y>>t;
		chk cerr<<v<<" "<<y<<" "<<t<<"\n";
		if(y>x[n]){cout<<v<<" ";continue;}
		int r=lower_bound(x+1,x+n+1,y)-x;
		int op=0,l=r-1,nw=y,all=0,flg=0;
		while(all<=1){
			if(op==0){
				ll lv=v;int nr=gr(v,r);
				if(nr==n+1||x[nr]-nw>=t){
					int mx=max(r-1,min<int>(nr-1,upper_bound(x+1,x+n+1,nw+t)-x-1));
					cout<<lv+s[mx]-s[r-1]<<" ";
					flg=1;break;
				}else{
					if(r==nr)all++;
					else all=0;
					t-=(x[nr]-nw);nw=x[nr];
					r=nr;op^=1;
				}
			}else{
				ll lv=v;int nl=gl(v,l);
				if(nl==0||nw-x[nl]>=t){
					int mx=min(l+1,max<int>(nl+1,lower_bound(x+1,x+n+1,nw-t)-x));
					// cout<<lv<<" "<<v<<" "<<nl<<" "<<l<<" "<<mx<<" "<<nw<<"\n";
					cout<<lv+s[l]-s[mx-1]<<" ";
					flg=1;break;
				}else{
					if(l==nl)all++;
					else all=0;
					t-=(nw-x[nl]);nw=x[nl];
					l=nl;op^=1;
				}
			}
		// cout<<l<<" "<<r<<" "<<nw<<" "<<t<<" "<<op<<"\n";
		}
		if(!flg)cout<<v<<" ";
	}
	cout<<"\n";
	// exit(0);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(false);
	int c,T;cin>>c>>T;for(int i=1;i<=T;i++)solve(i);
}