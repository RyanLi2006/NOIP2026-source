#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int N=5005,mod=1e9+7;
int c,T,n,p,a[N],b[N],ans;
bool u[N],vis[N],ed;
int expow(int x,int y){
	int base=x,res=1;
	while(y){
		if(y&1) (res*=base)%=mod;
		(base*=base)%=mod;
		y>>=1;
	}
	return res;
}
void dfs(int x){
	if(x>n){
		bool ok=0;
		queue<int> q;
		for(int i=1;i<=n;i++){
			if(a[i]!=b[i]){
				vis[i]=1;
			}
		}
		for(int i=1;i<=n;i++){
			if(a[i]==b[i]){
				bool flag=0;
				for(int j=1;j<i;j++) if(vis[j]&&b[j]>i) flag=1;
				for(int j=i+1;j<=n;j++) if(vis[j]&&b[j]<i) flag=1;
			//	if(n==3&&b[1]==1&&b[2]==3&&b[3]==1) cout<<flag<<endl;
				if(flag){
					if(b[i]==0) ok=1;
					vis[i]=1;
					q.push(i);
				}
			}
		}
		while(q.size()){
			int u=q.front();q.pop();
			int x=u,y=b[u];
			if(x>y) swap(x,y);
			for(int i=x;i<=y;i++){
				if(!vis[i]){
					if(b[i]==0) ok=1;
					vis[i]=1;
					q.push(i);
				}
			}
		}
		for(int i=1;i<=n;i++) if(vis[i]) q.push(i);
		while(q.size()){
			int u=q.front();q.pop();
			int x=u,y=b[u];
			if(x>y) swap(x,y);
			for(int i=x;i<=y;i++){
				if(!vis[i]) vis[i]=1,q.push(i);
			}
		}
		if(!ok){
			bool flag1=0;
			for(int i=1;i<=n;i++){
				if(i<b[i]){
					for(int j=i;j<=b[i];j++)
						if(vis[j]&&b[j]<=i) flag1=1;
				}else if(i>b[i]){
					for(int j=b[i];j<=i;j++)
						if(vis[j]&&b[j]>=i) flag1=1;
				}
			}
			if(!flag1){
				int tot=0;
				for(int i=1;i<=n;i++) tot+=b[i];
				(ans+=expow(p,tot))%=mod;
			}
		}
		for(int i=0;i<=n;i++) vis[i]=0;
	}else{
		if(a[x]==0) b[x]=0,dfs(x+1);
		for(int i=1;i<=n;i++){
			b[x]=i;
			dfs(x+1);
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c<=2){
			dfs(1);
			cout<<ans<<endl;
		}
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0


*/
