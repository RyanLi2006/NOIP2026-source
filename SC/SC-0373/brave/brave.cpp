#include<bits/stdc++.h>
using namespace std;
const long long INF=1e18;
vector<long long>a(5e5+5);
vector<long long>x(5e5+5);
int ef(long long b){
	int l=0,r=5e5+5;
	int ans=-1;
	while(l<=r){
		int mid=l+(r-l)/2;
		if(b>x[mid]){
			ans=mid;
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
	return ans;
}
bool bj(int n,int wei,bool fx){
	if(wei>=n-1&&fx)return true;
	if(wei<0&&!fx)return true;
	return false;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		a.clear();
		x.clear();
		int n,q;
		cin>>n>>q;
		for(int i=0;i<5e5+5;i++)x[i]=INF;
		for(int i=0;i<n;i++)cin>>a[i];
		for(int i=0;i<n;i++)cin>>x[i];
		while(q--){
			bool vis[n+5];
			memset(vis,0,sizeof(vis));
			long long b,y,r;
			cin>>b>>y>>r;
			int wei=ef(y);
			if(bj(n,wei,1)){cout<<b<<" ";continue;}
			bool fx=1;
			bool zb=0;
			bool yb=0;
			while(r>=0){
				if(bj(n,wei,fx)){cout<<b<<" ";break;}
				if(zb&&yb){cout<<b<<" ";break;}
				if(fx&&r>=x[wei+1]-y){
					r-=x[wei+1]-y;
					y=x[wei+1];
					if(b>=a[wei+1]&&!vis[wei+1]){
						wei++;
						b+=a[wei];
						vis[wei]=1;
						zb=0;
						yb=0;
					}else if(b<a[wei+1]&&!vis[wei+1]){
						fx=!fx;
						yb=1;
					}else{
						wei++;
					}
				}else if(!fx&&r>=y-x[wei]){
					r-=y-x[wei];
					y=x[wei];
					if(b>=a[wei]&&!vis[wei]){
						b+=a[wei];
						vis[wei]=1;
						wei--;
						zb=0;yb=0;
					}else if(b<a[wei]&&!vis[wei]){
						fx=!fx;
						zb=1;
					}else{
						wei--;
					}
				}else{
					cout<<b<<" ";
					break;
				}
			}
		}
		cout<<'\n';
	}
}