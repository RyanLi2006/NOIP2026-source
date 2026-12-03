#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a[500010],x[100010];
int pre[500010];
int lnext[500010],rnext[500010];
bool died[500010];
int vis[500010];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			for(int i=0;i<=n+1;i++){
				lnext[i]=i-1;
				rnext[i]=i+1;
				died[i]=0;
				vis[i]=0;
			}
			int b,y,r;
			cin>>b>>y>>r;
			int dir=1;
//			int cnt=0;
			while(r>=0){
//				if(++cnt<=20)cout<<r<<" "<<y<<"\n";
				int pos=0;
				if(dir==1){
					pos=rnext[upper_bound(x+1,x+n+1,y)-x-1];
//					if(++cnt<=20)cout<<"1 pos="<<pos<<" y="<<y<<"\n";
					if(pos==n+1){
						r=-1;
						break;
					}
					r-=x[pos]-y;
					if(r<0)break;
					y=x[pos];
					vis[pos]++;
					if(b>=a[pos]){
						if(!died[pos]){
							b+=a[pos];
							died[pos]=1;
						}
					}
					else{
						dir=-dir;
						if(vis[pos]==2)r=-1;
						continue;
					}
					if(rnext[pos]==n+1)break;
					for(int i=rnext[pos];i<=n;){
//						if(++cnt<=20)cout<<"i="<<i<<" rnext="<<rnext[i]<<" y="<<y<<"\n";
						vis[i]++;
						if(died[i]){
							i=rnext[i];
							continue;
						}
						int dist=x[i]-y;
						r-=dist;
						if(r<0){
							break;
						}
						y=x[i];
						if(b>=a[i]){
//							cout<<i<<"->"<<y<<" "<<x[i]<<"\n";
							b+=a[i];
							lnext[i+1]=lnext[i];
							rnext[i-1]=rnext[i];
							died[i]=1;
							i=rnext[i];
							if(i==n+1){
								r=-1;
								break;
							}
						}
						else{
							dir=-dir;
							if(vis[i]==2)r=-1;
							break;
						}
					}
				}
				else{
					pos=lower_bound(x+1,x+n+1,y)-x-1;
//					if(++cnt<=20)cout<<"-1 pos="<<pos<<" y="<<y<<"\n";
					if(pos==0){
						r=-1;
						break;
					}
					r-=y-x[pos];
					if(r<0)break;
					y=x[pos];
					vis[pos]++;
					if(b>=a[pos]){
						if(!died[pos]){
							b+=a[pos];
							died[pos]=1;
						}
					}
					else{
						dir=-dir;
						if(vis[pos]==2)r=-1;
						continue;
					}
					if(lnext[pos]==0)break;
					for(int i=lnext[pos];i>=1;){
//						if(++cnt<=20)cout<<"i="<<i<<" rnext="<<rnext[i]<<" y="<<y<<"\n";
						vis[i]++;
						if(died[i]){
							i=lnext[i];
							continue;
						}
						int dist=y-x[i];
						r-=dist;
						if(r<0){
							break;
						}
						y=x[i];
						if(b>=a[i]){
							b+=a[i];
							lnext[i+1]=lnext[i];
							rnext[i-1]=rnext[i];
							died[i]=1;
							i=lnext[i];
							if(i==0){
								r=-1;
								break;
							}
						}
						else{
							dir=-dir;
							if(vis[i]==2)r=-1;
							break;
						}
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

