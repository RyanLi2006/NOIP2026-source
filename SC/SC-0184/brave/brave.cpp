#include<bits/stdc++.h>
using namespace std;
const int N=5e5;
int n,q;
struct mst{
	long long x,h;
	bool operator <(const mst& a)const{
		return x<a.x;
	}
}a[N];
long long b,y,r,ma=-1,sum[N];
int fid(){
	int l=1,r=n;
	//cout<<y<<"\n";
	while(l<r){
		
		int mid=l+((r-l)>>1);
		//cout<<l<<" "<<mid<<" "<<r<<"\n";
		if(a[mid].x>y)r=mid;
		else l=mid+1;
	}
	//cout<<r<<"\n";
	return r;
}
bool vis[N];
long long sol1(){
	long long now=y,nxt=fid();
	int fx=1;
	while(r){
		if((now-a[nxt].x)*fx>0||(a[nxt].x-now)>r||nxt<1||nxt>n||(b<a[nxt].h&&b<a[nxt+((fx+1)?-1:1)].h)){
			return b;
		}
		if(a[nxt].h>b){
			fx=(fx+1)?-1:1;
			r-=abs(a[nxt].x-now);
			now=a[nxt].x;
			nxt+=fx;
			continue;
		}
		if(vis[nxt]){
			nxt+=fx;
			continue;
		}
		vis[nxt]=1;
		b+=a[nxt].h;
		r-=abs(a[nxt].x-now);
		now=a[nxt].x;
		nxt+=fx;
			
	}
	memset(vis,0,sizeof vis);
	return b;
}
long long req[N][2],res[N];
void sol2(){
	for(int i=1;i<=n;i++){
		req[i][0]=a[i].x;
		req[i][1]=(res[i-1]>=a[i].h)?req[i-1][1]:req[i-1][1]+a[i].h-res[i-1];
		res[i]=res[i-1]+a[i].h+req[i][1]-req[i-1][1];
	}
	for(int i=1;i<=n;i++){
		res[i]=res[i-1]+a[i].h;
		//cout<<res[i]<<" ";
	}
	for(int i=1;i<=q;i++){
		cin>>b>>y>>r;
		int l=1,r1=n;
		while(l<r1){
			int mid=l+((r1-l+1)>>1);
			//cout<<l<<" "<<mid<<" "<<r1<<" "<<req[mid][0]<<" "<<b<<" "<<req[mid][1]<<"\n";
			if(req[mid][0]-y<=r&&req[mid][1]<=b)l=mid;
			else r1=mid-1;
		}
		//cout<<l<<" ";
		cout<<res[l]+b<<" ";
	}
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t,c;cin>>c>>t;
	while(t--){
		ma=-1;
		memset(req,0,sizeof req);
		memset(res,0,sizeof res);
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i].h,ma=max(a[i].h,ma),sum[i]=sum[i-1]+a[i].h;
		for(int i=1;i<=n;i++)cin>>a[i].x;
		sort(a+1,a+n+1);
		if(c<=19&&c>=15){
			sol2();
		}
		else for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			cout<<sol1()<<" ";
		}cout<<"\n";
		
	}
	return 0;
} 