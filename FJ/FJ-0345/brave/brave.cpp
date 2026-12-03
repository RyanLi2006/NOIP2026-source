#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a[500010],x[500010],b[500010],y[500010],r[500010],res[500010],pre[500010];
set<ll,ll>st;
bool vis[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		//for(int i=1;i<=n;i++) st.insert({a[i],x[i]});
		for(int i=1;i<=q;i++){
			fill(vis+1,vis+n+1,0);
			cin>>b[i]>>y[i]>>r[i];
			ll time=r[i],point=y[i],attack=b[i];
			auto it=upper_bound(x+1,x+n+1,point)-x;
			ll beginr=it;
			ll beginl=beginr-1;
			bool face=1;
			bool isend=0;
			if(c>=15&&c<=17){
				for(int j=1;j<=n;j++){
					if(attack>=a[j]){
						ll dist=abs(point-a[j]);
						if(time-dist<0) break;
						attack+=a[j];
						time-=dist;
						point=a[j];
					}else break;
				}
				res[i]=attack;
				continue;
			}
			//cout<<beginl<<" "<<beginr<<endl;
			while(1){
				if(isend) break;
				if(a[beginl]>attack&&a[beginr]>attack) break;
				if(face){ 
					for(int j=beginr;j<=n;j++){
						if(vis[j]) continue;
						if(attack>=a[j]){
							ll dist=abs(point-x[j]);
							if(time-dist<0){
								isend=1;
								break;
							}
							time-=dist,attack+=a[j],point=x[j];
							vis[j]=1;
						}else{
							ll dist=abs(point-x[j]);
							if(time-dist<0){
								isend=1;
								break;
							}
							point=x[j];
							time-=dist;
							face=0;
							beginr=j;
							break;
						}	
					}
					if(face!=0) isend=1;
				}else{
					for(int j=beginl;j>=1;j--){
						if(vis[j]) continue;
						if(attack>=a[j]){
							ll dist=abs(point-x[j]);
							if(time-dist<0){
								isend=1;
								break;
							}
							time-=dist,attack+=a[j],point=x[j];
							vis[j]=1;
						}else{
							ll dist=abs(point-x[j]);
							if(time-dist<0){
								isend=1;
								break;
							}
							point=x[j];
							time-=dist;
							face=1;
							beginl=j;
							break;
						}
					}
					if(face!=1) isend=1;
				}
			}
			res[i]=attack;
		}
		for(int i=1;i<=q;i++) cout<<res[i]<<" ";
		cout<<'\n';
	}
	return 0;
}
