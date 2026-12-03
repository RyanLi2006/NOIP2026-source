#include<iostream>
#include<cstdio>
#include<cstring>
#include<vector>
#include<algorithm>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int C,T,n,Q,a[N],p[N];
namespace subtaskbrute{
	void solve(){
		while(T--){
			cin>>n>>Q;
//			cout<<n<<" "<<Q<<"\n"; 
			for(int i=1;i<=n;i++)cin>>a[i];
//			for(int i=1;i<=n;i++)cout<<a[i]<<" ";cout<<"\n";
			for(int i=1;i<=n;i++)cin>>p[i];
//			for(int i=1;i<=n;i++)cout<<p[i]<<" ";cout<<"\n";
			while(Q--){
				int l,r,x;
				ll tim,val;
				cin>>val>>x>>tim;
//				cout<<val<<" "<<x<<" "<<tim<<"\n";
				l=lower_bound(p+1,p+n+1,x)-p;
				r=l-1;
				if(l>n){
					cout<<val;
					if(Q)cout<<" ";
					continue;
				}
				int dir=1;
				if(a[l]<=val){
					r=l;
					tim-=p[l]-x;
					if(tim>=0)val+=a[l];
				}else{
					dir=0;
					tim-=p[l]-x;
					if(l>1&&val>=a[l-1]){
						tim-=p[l]-p[l-1];
						if(tim>=0)val+=a[l-1];
						r=l-1;l=r;
					}else tim=-1;
				}
				while(1){
					if(tim<=0)break;
					if(r==n&&dir==1)break;
					if(l==1&&dir==0)break;
					if(l>1&&r<n&&val<a[l-1]&&val<a[r+1])break;
					if(dir==1){
//						cout<<val<<" "<<l<<" "<<r<<"\n";
						while(r<n&&val>=a[r+1]){
							r++;
							tim-=p[r]-p[r-1];
							if(tim<0)break;
							val+=a[r];
						}
						if(tim<=0||r==n)break;
						dir=1-dir;
						tim-=p[r+1]-p[r]<<1;
						tim-=p[r]-p[l];
					}else{
						while(l>1&&val>=a[l-1]){
							l--;
							tim-=p[l+1]-p[l];
							if(tim<0)break;
							val+=a[l];
						}
						if(tim<=0||l==1)break;
						dir=1-dir;
						tim-=p[l]-p[l-1]<<1;
						tim-=p[r]-p[l];
					}
				}
				cout<<val;
				if(Q)cout<<" ";
			}
			cout<<"\n";
		}
		return;
	}
}
namespace subtaskB{
	ll s[N];
	void solve(){
		while(T--){
			cin>>n>>Q;
			int maxn=0;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				maxn=max(maxn,a[i]);
				s[i]=s[i-1]+a[i];
			}
			for(int i=1;i<=n;i++)cin>>p[i];
			while(Q--){
				int l,r,x;
				ll tim,val;
				cin>>val>>x>>tim;
				l=lower_bound(p+1,p+n+1,x)-p;
				r=l-1;
				if(l>n){
					cout<<val;
					if(Q)cout<<" ";
					continue;
				}
				int dir=1;
				if(a[l]<=val){
					r=l;
					tim-=p[l]-x;
					if(tim>=0)val+=a[l];
				}else{
					dir=0;
					tim-=p[l]-x;
					if(l>1&&val>=a[l-1]){
						tim-=p[l]-p[l-1];
						if(tim>=0)val+=a[l-1];
						r=l-1;l=r;
					}else tim=-1;
				}
				while(1){
					if(tim<=0)break;
					if(r==n&&dir==1)break;
					if(l==1&&dir==0)break;
					if(l>1&&r<n&&val<a[l-1]&&val<a[r+1])break;
					if(dir==1){
//						cout<<val<<" "<<l<<" "<<r<<"\n";
						while(r<n&&val>=a[r+1]){
							r++;
							tim-=p[r]-p[r-1];
							if(tim<0)break;
							val+=a[r];
							if(val>=maxn){
								int k=upper_bound(p+1,p+n+1,p[r]+tim)-p-1;
								val+=s[k]-s[r];
								tim=-1;
								break;
							}
						}
						if(tim<=0||r==n)break;
						dir=1-dir;
						tim-=p[r+1]-p[r]<<1;
						tim-=p[r]-p[l];
					}else{
						while(l>1&&val>=a[l-1]){
							l--;
							tim-=p[l+1]-p[l];
							if(tim<0)break;
							val+=a[l];
							if(val>=maxn){
								int k=lower_bound(p+1,p+n+1,p[l]-tim)-p;
								val+=s[l-1]-s[k-1];
								tim=-1;
								break;
							}
						}
						if(tim<=0||l==1)break;
						dir=1-dir;
						tim-=p[l]-p[l-1]<<1;
						tim-=p[r]-p[l];
					}
				}
				cout<<val;
				if(Q)cout<<" ";
			}
			cout<<"\n";
		}
		return;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	if(C<=9)subtaskbrute::solve();
	else subtaskB::solve();
	return 0;
}
