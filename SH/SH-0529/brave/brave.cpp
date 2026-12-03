#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,t,n,q,a[500010],x[500010],pre[500010],c[500010],e[500010];
map<int,int>mp,vis;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
		}
		mp.clear();
		for(int i=1;i<=n;i++){
			cin>>x[i];
			mp[x[i]]=a[i];
			c[i]=x[i]-x[1];
			e[i]=max(e[i-1],a[i]-pre[i-1]);
		}
		x[0]=LONG_LONG_MIN,x[n+1]=LONG_LONG_MAX;
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			
			if(C==1||C==2||C==4||C==5||C==6){
				int d=1;
				vis.clear();
				for(int i=1;i<=r;i++){
					y+=d;
					if(vis.count(y))continue;
					if(!mp.count(y))continue;
					if(b>=mp[y])b+=mp[y],vis[y]=1;
					else d=-d;
				}
				cout<<b<<" ";
				continue;
			}
			if(C==0||C==3||C==7||C==8||C==9){
				vis.clear();
				int d=1;
				int l=0,R=n+1,ans=0,cnt=0;
				while(l<=R){
					int mid=(l+R)/2;
					if(x[mid]>=y)R=mid-1,ans=mid;
					else l=mid+1;
				}
				l=0,R=n+1;
				while(l<=R){
					int mid=(l+R)/2;
					if(x[mid]<=y)l=mid+1,cnt=mid;
					else R=mid-1;
				}
				int id=0;
				while(r){
					if(d>0){
						r-=(x[ans]-y);
						y=x[ans];
						id=ans;
						if(r<0)break;
						if(b>=a[id])b+=a[id],vis[id]=1;
						else{
							d*=-1;
						}
						ans++;
						while(vis[ans])ans++;
					}else{
						r-=(y-x[cnt]);
						y=x[cnt];
						id=cnt;
						if(r<0)break;
						if(b>=a[id])b+=a[id],vis[id]=1;
						else{
							d*=-1;
						}
						cnt--;
						while(vis[cnt])cnt--;
					}
					if(r<0)break;
				}
				cout<<b<<" ";
				continue;
			}
			if(C==15||C==16||C==17){
				r-=(x[1]-y);
				if(r<0){
					cout<<b;
					continue;
				}
				int l=1,R=n,ans=0,cnt=0;
				while(l<=R){
					int mid=(l+R)/2;
					if(r>=c[mid])l=mid+1,ans=mid;
					else R=mid-1;
				}
				l=1,R=n;
				while(l<=R){
					int mid=(l+R)/2;
					if(b>=e[mid])l=mid+1,cnt=mid;
					else R=mid-1;
				}
				cout<<pre[min(ans,cnt)]+b<<" ";
				continue;
			}
			if(C==18||C==19){
				
			}
		}
		cout<<"\n";
	}
	return 0;
}
