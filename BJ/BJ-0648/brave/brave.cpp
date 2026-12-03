#include<bits/stdc++.h>
using namespace std;
#define int long long
struct node{
	int id,d;
}g[100005];
bool operator <(node x,node y){
	return x.d<y.d;
}
int c,t,n,q,a[500005],x[500005],lst[500005],nxt[500005],b,y,r,dir=1,now,flag,s[500005];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		a[n+1]=1e18,a[n+2]=1e18,x[n+1]=1e18,x[n+2]=1e18;
		if(c>=15&&c<=17){
			for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i],g[i].d=a[i]-s[i-1],g[i].id=i;
			sort(g+1,g+n+1);
			while(q--){
				cin>>b>>y>>r;
				int zuo=1,you=n,mid;
				while(zuo<you){
					mid=(zuo+you)/2;
					if(g[mid].d>b) zuo=mid+1;
					else you=mid;
				}
				if(x[g[mid].id]>y+r){
					now=lower_bound(x+1,x+n+1,y+r)-x;
					cout<<b+s[now]<<' ';
				}
				else cout<<b+s[g[mid].id]<<' ';
			}
			cout<<'\n';
			continue;
		}
		for(int i=1;i<=n;i++) x[i]+=1e9;
		while(q--){
			for(int i=1;i<=n+1;i++) lst[i]=i-1,nxt[i]=i+1;
			nxt[0]=1,lst[0]=n+2;
			cin>>b>>y>>r;
			y+=1e9;
			now=lower_bound(x+1,x+n+1,y)-x;
			flag=0,dir=1,r-=(x[now]-y);
			while(r>=0){
				if(a[now]<=b) flag=0,b+=a[now],lst[nxt[now]]=lst[now],nxt[lst[now]]=nxt[now];
				else dir=-dir,flag++;
				if(flag==2) break;
				if((x[nxt[now]]-x[now]>r&&dir==1)||(x[now]-x[lst[now]]>r&&dir==-1)) break;
				if(dir==1) r-=abs(x[nxt[now]]-x[now]),now=nxt[now];
				else r-=abs(x[now]-x[lst[now]]),now=lst[now];
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
