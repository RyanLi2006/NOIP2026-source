#include<bits/stdc++.h>
using namespace std;
long long a[500010]={};
long long sum[500010]={};
long long m[500010]={};
int x[500010]={};
int vis[500010]={};
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}

		
		
		if(c>=15&&c<=17){
			for(int i=1;i<=n;i++){
				a[i]=max(1LL*0,a[i]-sum[i-1]);
			}	
			for(int i=1;i<=n;i++){
				m[i]=max(m[i-1],a[i]); 
			} 
			for(int i=1;i<=q;i++){
				long long b,y,rr;
				cin>>b>>y>>rr;
				int l=1,r=n;
				int ans=0;
				while(l<=r){
					int mid=(l+r)/2;
					if(m[mid]<=b){
						ans=mid;
						l=mid+1;
					}else{
						r=mid-1;
					}
				}
				int mf=lower_bound(x+1,x+n+1,y+rr)-x;
				if(y+rr==x[mf]) mf++;
				cout<<sum[min(ans,mf)]<<' ';
			}	
			cout<<endl;
			for(int i=0;i<=n+1;i++){
				a[i]=0;
				sum[i]=0;
				m[i]=0;
				x[i]=0;
			}
			continue;
		}
		
		
		
		
		for(int i=1;i<=q;i++){
			long long b,y,r;
			cin>>b>>y>>r;
			
			if(r<=1000){
				int nxt=lower_bound(x+1,x+n+1,y)-x;
				int f=1;
				for(int j=0;j<=r;j++){
					if(nxt==0||nxt==n+1) break;
					if(y==x[nxt]){
						if(b>=a[nxt]||vis[nxt]==i){
							b+=a[nxt];
							vis[nxt]=i;
							nxt+=f;
						}else{
							f*=-1;
							nxt+=f;
						}
					}
					y+=f;
				}
				cout<<b<<' ';
			}
		}
		cout<<endl;
		for(int i=0;i<=n+1;i++){
			a[i]=0;
			x[i]=0;
		}
	}
}

