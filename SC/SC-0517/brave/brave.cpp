#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N],mn[N],las[N],nex[N],lans[N];
long long pre[N],suf[N],mx[N];
struct node{
	int id;
	long long val;
}mon[N];
bool cmp(node x,node y){
	return x.val<y.val;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0)->sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q,suf[n+1]=mx[n+1]=0;
		for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i],suf[i]=suf[i+1]+a[i];
		for(int i=n;i;i--) mx[i]=max(mx[i+1],a[i]-pre[i-1]);
		for(int i=1;i<=n;i++) cin>>x[i];
		if(c>=15&&c<=17){
			for(int i=1;i<=n;i++) mon[i]={i,a[i]-pre[i-1]};
			sort(mon+1,mon+n+1,cmp);
			mn[n+1]=1e9;
			for(int i=n;i;i--) mn[i]=min(mn[i+1],mon[i].id);
		}
		while(q--){
			int y;
			long long b,r;
			bool bru=1;
			cin>>b>>y>>r;
			if(c>=15&&c<=17){
				bru=0;
				int l=1,ri=n,ed=n+1;
				while(l<=ri){
					int mid=(l+ri)>>1;
					if(mon[mid].val>b) ed=mid,ri=mid-1;
					else l=mid+1;
				}
				int rig=upper_bound(x+1,x+n+1,y+r)-x-1;
				if(ed==n+1) cout<<b+pre[rig];
				else cout<<b+min(pre[mn[ed]-1],pre[rig]);
			}
			else if(c>=10&&c<=12){
				int lef=lower_bound(x+1,x+n+1,y)-x-1,rig=upper_bound(x+1,x+n+1,y+r)-x-1;
				if(mx[lef+1]<=b-pre[lef]) cout<<b+pre[rig]-pre[lef],bru=0;
			}
			if(bru){
				for(int i=1;i<=n;i++) las[i]=i-1,nex[i]=i+1,lans[i]=0;
				int now=lower_bound(x+1,x+n+1,y)-x;
				if(now==n+1){
					cout<<b<<' ';
					continue;
				}
				bool f1=0;
				long long sum=x[now]-y;
				if(sum>r){
					cout<<b<<' ';
					continue;
				}
				if(b<a[now]) f1=1;
				else b+=a[now],nex[las[now]]=nex[now],las[nex[now]]=las[now];
				lans[now]=b;
				while(sum<=r){
					int nnow;
					if(!f1) nnow=nex[now];
					else nnow=las[now];
					if(!nnow||nnow==n+1) break;
					sum+=abs(x[nnow]-x[now]);
					if(sum>r) break;
					now=nnow;
					if(b<a[now]) f1=!f1;
					else b+=a[now],nex[las[now]]=nex[now],las[nex[now]]=las[now];
					if(b==lans[now]) break;
					lans[now]=b;
				}
				cout<<b;
			}
			cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}