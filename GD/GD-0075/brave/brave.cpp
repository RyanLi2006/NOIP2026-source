#include <bits/stdc++.h>
#define int long long
#define maxn 500005 
#define tmxn 20
using namespace std;
int c,T,n,m,cnt,a[maxn],pos[maxn],sa[maxn],pre[maxn],nxt[maxn],f[maxn][20];
void sol(){
	int x,y,t;cnt++;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i],sa[i]=a[i]+sa[i-1],f[i][0]=a[i]-sa[i-1];
	for(int i=1;i<=n;i++) cin>>pos[i];
	for(int j=1;j<=tmxn-1;j++){
		for(int i=1;i+(1<<j-1)<=n;i++) f[i][j]=max(f[i][j-1],f[i+(1<<j-1)][j-1]);
		for(int i=max(n+1-(1<<j-1),1ll);i<=n;i++) f[i][j]=f[i][j-1];
	}
	for(int i=1;i<=n;i++){
		x=2*a[i]+1-sa[i];
		int k=i;
		for(int j=tmxn-1;j>=0&&k<=n;j--){
			if(f[k][j]<x) k+=(1<<j); 
		}
		nxt[i]=min(k,n+1);
	}
	for(int i=1;i<=n;i++) f[i][0]=a[i]+sa[i];
	for(int j=1;j<=tmxn-1;j++){
		for(int i=n;i-(1<<j-1)>=1;i--) f[i][j]=max(f[i][j-1],f[i-(1<<j-1)][j-1]);
		for(int i=min((1ll<<j-1),n);i>=1;i--) f[i][j]=f[i][j-1];
	}
	for(int i=n;i>=1;i--){
		x=a[i]+1+sa[i];
		int k=i;
		for(int j=tmxn-1;j>=0&&k>=1;j--){
			if(f[k][j]<x) k-=(1<<j); 
		}
		pre[i]=max(k,0ll);
	}
	a[0]=a[n+1]=1e17;pos[0]=-1e17,pos[n+1]=1e17;
	for(int i=1;i<=m;i++){
		cin>>x>>y>>t;
		int r=lower_bound(pos+1,pos+n+1,y)-pos,l=r-1;
		t-=pos[r]-y;
		if(t<0){
			cout<<x<<" ";
			continue;
		}
		while(t>=0){
			while(t>=0&&r!=n+1&&x>=a[r]){
				if(pos[nxt[r]]-pos[r]>=t){
					x+=sa[upper_bound(pos+r,pos+nxt[r]+1,t+pos[r])-pos-1]-sa[r-1];
					t=-1;
					break;
				}
				x+=sa[nxt[r]-1]-sa[r-1];
				t-=pos[nxt[r]]-pos[r];
				r=nxt[r];
			}
			if(t<0) break;
			if(r==n+1||x<a[l]) break;
			t-=pos[r]-pos[l];
			
			while(t>=0&&l!=0&&x>=a[l]){
				if(pos[l]-pos[pre[l]]>=t){
					x+=sa[l]-sa[lower_bound(pos+pre[l],pos+l+1,pos[l]-t)-pos-1];
					t=-1;
					break;
				}
				x+=sa[l]-sa[pre[l]];
				t-=pos[l]-pos[pre[l]];
				l=pre[l];
			}
			if(t<0) break;
			if(l==0||x<a[r]) break;
			t-=pos[r]-pos[l];
		}
		cout<<x<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) sol();
	cout.flush(); 
}

