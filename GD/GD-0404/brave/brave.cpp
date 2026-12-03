#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int n,q,a[N],x[N],bad[N],nxt[N],pre[N];
long long sum[N],P[N],val[N];
struct query {
	int b,y,id;
	long long r;
}Q[N];
bool cmp(query a,query b) {
	return a.y<b.y;
}
set<int>way;
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) {
		cin>>n>>q;
		sum[0]=0;
		for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i],P[i]=a[i]-sum[i-1],P[i]=max(P[i],P[i-1]);
		sort(P+1,P+n+1);
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++) {
			memset(bad,0,sizeof(bad));
			cin>>Q[i].b>>Q[i].y>>Q[i].r;
			if(c<=17&&c>=15) {
				long long maxto=Q[i].r+Q[i].y;
				int cango=min(upper_bound(x+1,x+n+1,maxto)-x-1,upper_bound(P+1,P+n+1,Q[i].b)-P-1LL);
				cout<<Q[i].b+sum[cango]<<' ';
			}
			else {
				for(int i=1;i<=n;i++)nxt[i]=i+1,pre[i]=i-1;
				int nowp=upper_bound(x+1,x+n+1,Q[i].y)-x,nrp=Q[i].y;
				int use=0,way=0;
				long long ans=Q[i].b;
				while(use<=Q[i].r) {
					if(nowp>n)break;
					use+=abs(nrp-x[nowp]);
					if(use>Q[i].r)break;
					nrp=x[nowp];
					if(a[nowp]<=ans) {
						ans+=a[nowp];
						nxt[pre[nowp]]=nxt[nowp];
						pre[nxt[nowp]]=pre[nowp];
						if(way==1)nowp=pre[nowp];
						else nowp=nxt[nowp];
					}
					else {
						if(bad[nowp])break;
						bad[nowp]=1;
						if(way==0)nowp=pre[nowp];
						else nowp=nxt[nowp];
						way=1-way;
					}
					if(nowp<=0)break;
				}
				cout<<ans<<' ';
			}
		}
		cout<<'\n';
	}
}
