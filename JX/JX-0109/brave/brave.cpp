#include<bits/stdc++.h>
using namespace std;
const int N=6e5+5;
int c,T,pos[N],att[N],n,q;
bool vis[N];
int find(int x){
	int l=1,r=n;
	if(x>pos[n]) return n;
	while(l<r){
		int mid=(l+r)>>1;
		if(pos[mid]>x) r=mid;
		else l=mid+1;
	}
	return l;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>att[i];
		for(int i=1;i<=n;i++) cin>>pos[i];
		while(q--){
			memset(vis,0,sizeof(vis));
			int dir=1,b,y,r,j; cin>>b>>y>>r;
			if(c>=15&&c<=17){
				for(int i=1;i<=n;i++){
					if(pos[i]-y>r) break;
					else if(att[i]>b) break;
					else b+=att[i];
				}
				cout<<b<<' ';
			}else{
				for(int i=1;i<=r;i++){
					j=find(y);
					if(vis[j]){
						while(vis[j]) j+=dir;
					}
					if(pos[j]!=y) y+=dir;
					if(pos[j]==y&&b>=att[j]) b+=att[j],vis[j]=1;
					else dir=-dir;
				}
				cout<<b<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
