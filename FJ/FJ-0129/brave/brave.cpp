#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N=2e5+5;

int n,q,cntt;
int a[N],x[N],b[N],y[N],r[N],vis[N],ff[N];

struct node
{
	int b,y,r,id;
}d[N];
bool cmp(node x,node y)
{
	return x.b<y.b;
}
int c,d2[N],ans[N],anss[N],sum[N];

void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	} 
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	if(c>=15 && c<=17){
		for(int i=1;i<=q;i++){
			cin>>d[i].b>>d[i].y>>d[i].r;
			d[i].id=i;
		}
		sort(d+1,d+1+q,cmp);
		for(int i=1;i<=q;i++){
			d2[i]=d[i].b;
		}
		int l=1;
		for(int i=1;i<=n;i++){
			int x=lower_bound(d2+l,d2+1+q,a[i]-sum[i-1])-d2;
			for(int j=l;j<=x-1;j++) ans[j]=i-1;
			l=x;
		}
		for(int i=l;i<=q;i++) ans[i]=n;
		for(int i=1;i<=q;i++){
			int y=upper_bound(x+1,x+1+n,d[i].r+d[i].y)-x;y--;
			anss[d[i].id]=d[i].b+min(sum[ans[i]],sum[y]);
		}		
		for(int i=1;i<=q;i++){
			if(i==q) cout<<anss[i];
			else cout<<anss[i]<<" ";
		}
		cout<<"\n";
		return;
	}
	for(int i=1;i<=q;i++){
		cin>>b[i]>>y[i]>>r[i];
	}
	for(int i=1;i<=q;i++){
		int now=lower_bound(x+1,x+1+n,y[i])-x,f=1;
		if(now==n+1){
			if(i==q) cout<<b[i];
			else cout<<b[i]<<" ";
			continue;
		}
		for(int i=1;i<=n;i++) vis[i]=ff[i]=0;
		r[i]-=x[now]-y[i];
		if(r[i]>=0){
			if(b[i]>=a[now]) ff[now]=1,b[i]+=a[now];
			else f=0;
		}
		else{
			if(i==q) cout<<b[i];
			else cout<<b[i]<<" ";
			continue;
		}
		int L=now,R=now;
		vis[now]++;
		while(1){
			if(f){
				if(now==R){
					if(now==n || r[i]<x[R+1]-x[now]){
						break;
					}
					r[i]-=x[R+1]-x[now];
					now=R+1;
					R++;
					vis[now]++;
					if(vis[now]>=3) break;				
				}
				else{
					if(r[i]<x[R]-x[now]){
						break;
					}
					r[i]-=x[R]-x[now];
					now=R;
					vis[now]++;
					if(vis[now]>=3) break;
				}
				if(b[i]>=a[now]){
					if(!ff[now]) ff[now]=1,b[i]+=a[now];
				}
				else f=0;
			}
			else{
				if(now==L){
					if(now==1 || r[i]<x[now]-x[L-1]){
						break;
					}
					r[i]-=x[now]-x[L-1];
					now=L-1;
					L--;
					vis[now]++;
					if(vis[now]>=3) break;
				} 
				else{
					if(r[i]<x[now]-x[L]){
						break;
					}
					r[i]-=x[now]-x[L];
					now=L;
					vis[now]++;
					if(vis[now]>=3) break;
				}
				if(b[i]>=a[now]){
					if(!ff[now]) ff[now]=1,b[i]+=a[now];
				}
				else f=1;
			}
			
		}
		if(i==q) cout<<b[i];
		else cout<<b[i]<<" ";
	}
	cout<<"\n";
	for(int i=1;i<=n;i++) a[i]=x[i]=b[i]=y[i]=r[i]=vis[i]=ff[i]=0;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int T;
	cin>>c>>T;
	while(T--){
		solve();
	} 
	return 0;	
} 

