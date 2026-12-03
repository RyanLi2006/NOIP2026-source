#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,b,y,r,a[200005],x[200005],need[200005],add[200005];
bool v[200005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-1e9-5;
		if(c>=15&&c<=17){
			//性质 C
			for(int i=1;i<=n;i++){
				need[i]=max(need[i-1],a[i]-add[i-1]);
				add[i]=add[i-1]+a[i];
			}
			while(q--){
				cin>>b>>y>>r;
				cout<<min(b+add[upper_bound(need+1,need+n+1,b)-need-1],b+add[upper_bound(x+1,x+n+1,y+r)-x-1]);
				if(q)cout<<' ';
			}
			cout<<'\n';
		}
		else{
			while(q--){
				cin>>b>>y>>r;
				bool f=0;//0:正方向    1:负方向
				int p=0;
				for(int i=1;i<=n;i++)v[i]=0;
				for(int i=1;i<=n;i++)
					if(x[i-1]<y&&x[i]>=y)p=i;
				int d=x[p]-y;
				if(r<d||x[n]<y){
					cout<<b<<' ';
					continue;
				}
				r-=d;
				if(b>=a[p]){
					b+=a[p];
					v[p]=1;
				}
				else{
					f=1;
				}
				while(1){
					//cout<<p<<' ';
					if(!f){
						if(p==n)break;
						int d=x[p+1]-x[p];
						if(r<d)break;
						else{
							r-=d;
							p++;
							if(v[p])continue;
							if(b>=a[p]){
								b+=a[p];
								v[p]=1;
							}
							else{
								f=1;
							}
						}
					}
					else{
						if(p==1)break;
						int d=x[p]-x[p-1];
						if(r<d)break;
						else{
							r-=d;
							p--;
							if(v[p])continue;
							if(b>=a[p]){
								b+=a[p];
								v[p]=1;
							}
							else{
								f=0;
							}
						}
					}
				}
				cout<<b<<' ';
			}
			cout<<'\n';
		}
	}
	return 0;
} 
