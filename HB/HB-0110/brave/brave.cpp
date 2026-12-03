#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,t,n,q,b[500010],maxx=-2e18,c[500010],d[2010];
int a[500010],v[500010];
void solve3(){
	int cnt=0,tot;
	for(int i=1;i<=n;i++){
		tot=a[i]-cnt;
		maxx=max(maxx,tot);
		b[i]=maxx;
		cnt+=a[i];
	}
	/*
	for(int i=1;i<=n;i++){
		cout<<b[i]<<' ';
	}
	*/
	while(q--){
		int x,y,z;
		cin>>x>>y>>z;
		cnt=y+z;
		//cout<<cnt<<'\n';
		tot=upper_bound(v+1,v+1+n,cnt)-v-1;
		int p=upper_bound(b+1,b+1+n,x)-b-1;
		//cout<<p<<'\n';
		//cout<<tot<<'\n';
		cout<<c[min(p,tot)]+x<<" ";
	}
	cout<<'\n';
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		c[i]=c[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>v[i];
	}
	if(C==15||C==16||C==17){
		solve3();
		return;
	}
	while(q--){
		memset(d,0,sizeof(d));
		int x,y,z,j,aa;
		cin>>x>>y>>z;
		aa=x;
		//cout<<x<<" "<<y<<" "<<z<<'\n';
		while(z>0){
			int p=upper_bound(v+1,v+1+n,y)-v;
			if(p>n){
				break;
			}
			//cout<<p<<'\n';
			//cout<<v[p]<<" "<<y<<'\n';;
			z-=v[p]-y;
			//cout<<z<<'\n';
			for(int i=p;i<=n;i++){
				if(z<0){
					break;
				}
				y=v[i];
				if(d[i]==1){
					if(i==n){
						z=0;
						break;
					}
					z-=v[i+1]-v[i];
					continue;
				}
				if(a[i]<=x){
					x+=a[i];
					d[i]=1;
				}else{
					j=i;
					//cout<<j<<'\n';
					break;
				}
				if(i==n){
					z=0;
					break;
				}
				z-=v[i+1]-v[i];
				//cout<<x<<" "<<y<<" "<<z<<'\n';
			}
			if(z<=0){
				break;
			}
			z-=y-v[j-1];
			if(z<0){
				break;
			}
			if(j==1){
				break;
			}
			for(int i=j-1;i>=1;i--){
				//cout<<x<<" "<<y<<" "<<z<<'\n';
				if(z<0){
					break;
				}
				y=v[i];
				if(d[i]==1){
					if(i==1){
						z=0;
						break;
					}
					z-=v[i]-v[i-1];
					continue;
				}
				if(a[i]<=x){
					x+=a[i];
					d[i]=1;
				}else{
					break;
				}
				if(i==1){
					z=0;
					break;
				}
				z-=v[i]-v[i-1];
			}
			if(x==c[n]){
				break;
			}
			if(x==aa){
				break;
			}
			aa=x;
		}
		cout<<x<<" ";
	}
	cout<<'\n';
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>t;
	while(t--){
		solve();
	}
	return 0;
}
