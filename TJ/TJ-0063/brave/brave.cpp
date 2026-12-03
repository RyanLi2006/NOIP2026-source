#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll C,T;
ll n,q;
ll a[500010],x[500010],vis[500010];
//ll s[500010],c1[500010],c2[500010];
ll b,y,r;
ll ub(ll aa[],ll l,ll r,ll x){
	ll res=r+1;
	while(l<=r){
		
		ll mid=(l+r)>>1;//cout<<l<<" "<<mid<<" "<<r<<" "<<res<<'\n';
		if(aa[mid]>x){
			res=mid;
			r=mid-1;
		}else{
			l=mid+1;
		}
	}
	return res;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;
	while(T--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		cin>>n>>q;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
		}
//		for(ll i=1;i<=n;i++){
//			c1[i]=a[i]-a[i-1];
//			if(c1[i]<c1[i-1]){
//				c1[i]=c1[i-1];
//			}
//		}
//		for(ll i=n;i>=1;i--){
//			c2[i]=a[i]-a[i+1];
//			c2[i]=max(c2[i],c2[i+1]);
//			c2[i]=-c2[i];
//		}
//		c1[n+1]=1e9;
//		c2[0]=-1e9;
//		for(ll i=1;i<=n;i++){
//			s[i]=s[i-1]+a[i];
//		}
		for(ll i=1;i<=n;i++){
			cin>>x[i];
		}
//		for(ll i=1;i<=n;i++){
//			cout<<c1[i]<<" ";
//		}
//		cout<<'\n';
//		for(ll i=1;i<=n;i++){
//			cout<<c2[i]<<" ";
//		}
//		cout<<'\n';
//		for(ll i=1;i<=n;i++){
//			cout<<s[i]<<" ";
//		}
//		cout<<'\n';
		while(q--){
			memset(vis,0,sizeof(vis));
			cin>>b>>y>>r;
//			ans=b;
			ll x1=ub(x,1,n,y)-1;
//			ll x2=ub(c1,x1+1,n,b)-1;
//			//cout<<"t1:"<<x1<<" t2:"<<x2<<'\n';
//			if(2*(x2-y)<r) {
//				ans+=s[x2]-s[x1];
//				r-=2*(x2-y);
//			}else{
//				x2=ub(x,1,n,y+r)-1;
//				//cout<<x2<<'\n';
//				cout<<s[x2]-s[x1]+ans<<" ";
//				continue;
//			}
//			x1++;
//			x2=ub(c2,1,x1-1,-b);
//			//cout<<"t2:"<<x1<<" "<<x2<<'\n';
//			if(2*(y-x2)<=r){
//				ans+=s[x1-1]-s[x2-1];
//				cout<<ans<<" ";
//			}else{
//				x2=ub(x,1,n,y-r);
//				cout<<ans+s[x1-1]-s[x2-1]<<" ";
//			}
//		}
			ll xn=0,fg=1,dir=0;
			while(1){
				//cout<<xn<<'\n';
				
				if(!fg) dir^=1;
				for(ll i=x1+1;i<=n+1;i++){
					if((vis[i]||b>=a[i])&&(fg&&r>=x[i]-y||!fg&&r>=x[i]-x[i-1])){
						if(fg){
							fg=0;
							r-=x[i]-y;
						}else{
							r-=x[i]-x[i-1];
						}
						if(!vis[i]){
							vis[i]=1;
							b+=a[i];
							if(i==n+1){
								xn=n+1;
								break;
							}
						}
					}else{
						xn=i-1;
						break;
					}
				}
				if(xn==0&&dir==1||xn==n+1&&dir==0||r<=x[xn+1]-x[xn]) break;
				//cout<<xn<<'\n';
				dir^=1;
				if(r>=x[xn]-x[x1]){
					r-=x[xn]-x[x1];
					xn=x1;
				} 
				else{
					break;
				}
				if(b<a[x1]&&vis[x1]!=1) break;
				else{
					b+=a[x1];
					vis[x1]=1;
				}
				for(ll i=x1-1;i>=0;i--){
					if((vis[i]||b>=a[i])&&r>=x[i+1]-x[i]){
						r-=x[i+1]-x[i];
						if(!vis[i]){
							vis[i]=1;
							b+=a[i];
						}
					}else{
						xn=i+1;
						break;
					}
					if(i==0){
						xn=0;
						break;
					}
				}
				if(xn==0&&dir==1||xn==n+1&&dir==0||r<=x[xn]-x[xn-1]) break;
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
*/
