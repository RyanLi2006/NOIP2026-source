#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+5,inf=1e15+1;
ll _,T;
ll a[N],x[N];
ll pre[N],to[N];
ll suma[N],sumx[N],mk[N],sumxx[N];
bool vis[N];
vector<int>G;
inline void solve1(){//36pts
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(;q--;){
		ll b,y,r;
		cin>>b>>y>>r;
		for(int j=1;j<=n;j++){
			pre[j]=j-1,to[j]=j+1;
		}
		int i=upper_bound(x+1,x+1+n,y)-x,f=1,cnt=0;
		while(1){
			if(i==0||i>n)break;
			ll m=abs(x[i]-y);
			if(r>=m){
				r-=m;
				if(a[i]<=b){
					y=x[i];
					if(f){
						b+=a[i];
						int w=to[i];
						to[pre[i]]=to[i];
						pre[to[i]]=pre[i];
						i=w;
						if(i>n)break;
					}
					else {
						b+=a[i];
						int w=pre[i];
						pre[to[i]]=pre[i];
						to[pre[i]]=to[i];
						i=w;
						if(i==0)break;
					}
					cnt=0;
				}
				else {
					y=x[i];
					if(f){
						f^=1;
						i=pre[i];
						if(i==0)break;
					}
					else {
						f^=1;
						i=to[i];
						if(i>n)break;
					}
					if(++cnt==2)break;
				}
			}
			else break;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
inline void solve2(){//C,12pts
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=2;i<=n;i++)sumx[i]=sumx[i-1]+(x[i]-x[i-1]);
	mk[0]=a[1];
	for(int i=1;i<=n;i++){
		suma[i]=suma[i-1]+a[i];
		mk[i]=max(mk[i-1],a[i]-suma[i-1]);
	}
	suma[n+1]=sumx[n+1]=mk[n+1]=inf;
	for(;q--;){
		ll b,y,r;
		cin>>b>>y>>r;
		r-=(x[1]-y);
		int fa=upper_bound(mk+1,mk+1+n,b)-mk-1,fb=upper_bound(sumx+1,sumx+1+n,r)-sumx-1;
		int ff=min(fa,fb);
		cout<<suma[ff]+b<<' ';
	}
	cout<<'\n';
}
inline void solve3(){//B,12pts
	memset(vis,0,sizeof vis);
	int n,q;
	cin>>n>>q;
//	for(int i=1;i<=n;i++)cin>>a[i];
//	for(int i=1;i<=n;i++)cin>>x[i];
//	for(int i=1;i<=n;i++)suma[i]=suma[i-1]+a[i];
//	x[0]=-inf,x[n+1]=inf;
//	for(;q--;){
//		int f=1;
//		ll b,y,r;
//		cin>>b>>y>>r;
//		int i=upper_bound(x,x+2+n,y)-x;
//		while(cntt<30){
//			if(i==0||i>n)break;
//			int m=abs(x[i]-y);
//			if(r>=m){
//				r-=m;
//				y=x[i];
//				if(a[i]<=b){
//					cnt=0;
//					b+=a[i];
//					++cntt;
//					if(f){
//						while(vis[i])i++;
//						if(i>n)break;
//					}
//					else {
//						while(vis[i])i--;
//						if(i==0)break;
//					}
//				}
//			}
//		}
//		cout<<b<<' ';
//	}
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n;i++)suma[i]=suma[i-1]+a[i];
	for(int i=2;i<=n;i++)sumx[i]=sumx[i-1]+(x[i]-x[i-1]);
	for(int i=n-1;i>=1;i--)sumxx[i]=sumxx[i+1]+(x[i+1]-x[i]);
	for(int i=n-1;i>=1;i--)sumxx[i]=-sumxx[i];
	sumx[n+1]=inf;
	sumxx[0]=-inf;
	for(;q--;){
		for(auto g:G)vis[g]=0;
		G.clear();
		ll b,y,r;
		cin>>b>>y>>r;
		int i=upper_bound(x,x+2+n,y)-x,f=1,cnt=0,cntt=0;
		while(cntt<=30){
			if(i==0||i>n)break;
			ll m=abs(x[i]-y);
			vis[i]=1;
			G.push_back(i);
			if(r>=m){
				r-=m;
				if(a[i]<=b){
					y=x[i];
					if(f){
						b+=a[i];
						while(vis[i])i++;
						if(i>n)break;
					}
					else {
						b+=a[i];
						while(vis[i])i--;
						if(i==0)break;
					}
					cnt=0;
					++cntt;
				}
				else {
					y=x[i];
					if(f){
						f^=1;
						while(vis[i])i--;
						if(i==0)break;
					}
					else {
						f^=1;
						while(vis[i])i++;
						if(i>n)break;
					}
					if(++cnt==2)break;
				}
			}
			else {
				break;
			}
		}
		if(i==0||i>n){
			cout<<b<<' ';
			continue;
		}
		if(cnt==2){
			cout<<b<<' ';
			continue;
		}
		if(f==1){
			int l=i,r=n,mm=sumx[i]+r,mid;
//			int p=upper_bound(sumx+1,sumx+1+n,mm)-sumx-1;
//			while(l<=r){
//				mid=(l+r)>>1;
//				if(sumx[mid]<=mm)l=mid+1;
//				else r=mid-1;
//			}
//			b=suma[l]-suma[i]+b;
//			cout<<mm<<' '<<b<<'\n';
		}
		else {
			int l=0,r=i,mm=-(sumxx[i]+r),mid;
			while(l<=r){
				mid=(l+r)>>1;
				if(sumxx[mid]>=mm)l=mid+1;
				else r=mid-1;
			}
			b=suma[i]-suma[l+1]+b;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("brave5.in","r",stdin);
//	freopen("1.txt","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	for(cin>>_>>T;T--;){
		if(_>14&&_<18)solve2();
		else if(_>9&&_<13)solve3();
		else solve1();
	}
	return 0;
}
