#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+1;
int c,t,n,q;
int a[N],x[N],l[N],r[N];
void del(int x){
	if(l[x]!=-1) r[l[x]]=r[x];
	if(r[x]!=-1) l[r[x]]=l[x];
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);

	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++){
			cin>>x[i];
			l[i]=(i==1)?-1:i-1;
			r[i]=(i==n)?-1:i+1;
		}
		if(c>=15&&c<=17){
			int b=0,nowb=0;
			int mnb[n+1]={0},ans[n+1]={0},mnr[n+1]={0};
			for(int i=1;i<=n;i++){
				b+=max(0LL,a[i]-nowb);
				nowb=max(nowb,a[i])+a[i];
				mnb[i]=b;
				ans[i]=nowb-b;
				mnr[i]=x[i]-x[1];
			}
			while(q--){
				int y,tim;cin>>b>>y>>tim;
				tim-=x[1]-y;
				cout<<ans[min(upper_bound(mnb+1,mnb+1+n,b)-mnb-1,upper_bound(mnr+1,mnr+1+n,tim)-mnr-1)]+b;
				if(q>0) cout<<" ";
			}cout<<"\n";
			continue;
		}
		while(q--){
			for(int i=1;i<=n;i++){
				l[i]=(i==1)?-1:i-1;
				r[i]=(i==n)?-1:i+1;
			}
			int b,y,tim;cin>>b>>y>>tim;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			bool rt=1;
			auto it=lower_bound(x+1,x+n+1,y)-x;
			tim-=x[it]-y;
			y=it;
			if(tim>=0){
				if(b>=a[y]){
					b+=a[y];
					del(y);
				}else{
					rt=!rt;
				}
			}
			map<int,int> vis;
			vis[y]=1;
			while(tim>=0){
				if(rt){
					if(r[y]==-1) break;
					tim-=x[r[y]]-x[y];
					y=r[y];
				}else{
					if(l[y]==-1) break;
					tim-=x[y]-x[l[y]];
					y=l[y];
				}
				if(tim<0) break;
				vis[y]++;
				if(b>=a[y]){
					b+=a[y];
					del(y);
				}else{
					rt=!rt;
					if(vis[y]>=2) break;
				}
			}
			if(q>0) cout<<b<<" ";
			else cout<<b;
		}cout<<"\n";
	}

	return 0;
}

