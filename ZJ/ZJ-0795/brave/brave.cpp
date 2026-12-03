#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int n,q;
const int N=500005,lgn=20;
int a[N],x[N];
int suml[N],mnl[N];
int sumr[N],mnr[N];
int stl[N][lgn],str[N][lgn];
int lg[N];
void init_lg(){
	for(int i=2;i<=500000;i++){
		lg[i]=lg[i/2]+1;
	}
}
void init_stl(){
	for(int i=1;i<=n;i++){
		stl[i][0]=mnl[i];
	}
	for(int j=1;j<lgn;j++){
		for(int i=1;i<=n;i++){
			stl[i][j]=max(stl[i][j-1],stl[i+(1<<(j-1))][j-1]);
//			cout<<stl[i][j-1]<<' '<<stl[i+(1<<(j-1))][j-1]<<' '<<stl[i][j]<<'\n';
		}
//		cout<<'\n';
	}
}
void init_str(){
	for(int i=1;i<=n;i++){
		str[i][0]=mnr[i];
	}
	for(int j=1;j<lgn;j++){
		for(int i=1;i<=n;i++){
			str[i][j]=max(str[i][j-1],str[i+(1<<(j-1))][j-1]);
		}
	}
}
int mxl(int l,int r){
	int t=lg[r-l+1];
	return max(stl[l][t],stl[r-(1<<t)+1][t]);
}
int mxr(int l,int r){
	int t=lg[r-l+1];
	return max(str[l][t],str[r-(1<<t)+1][t]);
}
int getl(int L,int b){
	int l=L,r=n,ans=L-1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(mxl(L,mid)<=b){
			l=mid+1;
			ans=mid;
		}else r=mid-1;
	}
	return ans+1;
}
int getr(int R,int b){
	int l=1,r=R,ans=R+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(mxr(mid,R)<=b){
			r=mid-1;
			ans=mid;
		}else l=mid+1;
	}
	return ans-1;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		suml[i]=suml[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	x[n+1]=1e18;
	x[0]=-1e18;
	for(int i=n;i>=1;i--){
		sumr[i]=sumr[i+1]+a[i];
	}
	for(int i=1;i<=n;i++){
		mnl[i]=a[i]-suml[i-1];
//		cout<<mnl[i]<<' ';
	}
	for(int i=n;i>=1;i--){
		mnr[i]=a[i]-sumr[i+1];
	}
	init_stl();
	init_str();
//	cout<<mxl(1,n)<<'\n';
	for(int _=1;_<=q;_++){
		if(_!=1)cout<<' ';
		int b,y,t;
		cin>>b>>y>>t;
//		cerr<<y<<'\n';
		int tb=b,ty=y,tt=t;
		if(y>x[n]){
			cout<<b;
			continue;
		}
		if(y<x[1]){
			int mx=upper_bound(x+1,x+n+1,t+y)-x-1;
//			cout<<mx<<'\n';
			int ans=getl(1,b);
//			cout<<ans<<'\n';
			cout<<suml[min(mx,ans)]+b;
			continue;
		}
		int l=lower_bound(x+1,x+n+1,y)-x-1;
		int r=l+1;
		int lstl=l,lstr=r;
//		cout<<l<<' '<<r<<'\n';
		for(int i=1;i<=30;i++){
			r=getl(r,b-suml[r-1]);
//			cout<<r<<'\n';
			if(x[r]>y+t){
				y+=t;
				t=0;
				r=upper_bound(x+1,x+n+1,y)-x-1;
			}else if(x[r]==y+t){
				y+=t;
				t=0;
			}else{
				t-=abs(x[r]-y);
				y=x[r];
			}
			b+=suml[r-1]-suml[lstr-1];
			if(r==n+1)break;
			if(t<=0)break;
			l=getr(l,b-sumr[l+1]);
			if(x[l]<y-t){
				y-=t;
				t=0;
				l=lower_bound(x+1,x+n+1,y)-x;
			}else if(x[l]==y-t){
				y-=t;
				t=0;
			}else{
				t-=abs(y-x[l]);
				y=x[l];
			}
			b+=suml[lstl]-suml[l];
			if(l==0)break;
			if(t<=0)break;
			if(l==lstl&&r==lstr)break;
			lstl=l,lstr=r;
//			cout<<l<<' '<<r<<'\n';
		}
		cout<<b;
	}
	cout<<'\n';
}
signed main(){
//	ios::sync_with_stdio(0);
//	cin.tie(0);
//	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	init_lg();
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
//9:00open
//9:32have a idea
