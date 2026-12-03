#include<bits/stdc++.h>
#define int long long
#define N 505
using namespace std;
const int P=(int)1e9+7;
int c,T,n,p,a[N],pw[N],tot;
struct node{
	int x,y,z;
}tmp[N];
int mp[N],ans,vis[N];
void dfs(int u){
	int now=0,res=1;
	for(int i=1;i<=n;i++){
		now=now*5+a[i]+1;
		res=res*pw[a[i]]%P;
	}
	if(!mp[now]){
		ans=(ans+res)%P;
		mp[now]=1;
	}
	int b[10];
	for(int i=1;i<=tot;i++){
		if(vis[i]){
			continue;
		}
		vis[i]=1;
		for(int j=tmp[i].x;j<=tmp[i].y;j++){
			b[j]=a[j];
			a[j]=tmp[i].z;
		}
		dfs(u+1);
		for(int j=tmp[i].x;j<=tmp[i].y;j++){
			a[j]=b[j];
		}
		vis[i]=0;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
 	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		pw[0]=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pw[i]=pw[i-1]*p%P;
		}
		tot=0;
		for(int i=1;i<=n;i++){
			for(int j=i;j<=n;j++){
				for(int k=i;k<=j;k++){
					tmp[++tot]=(node){i,j,k};
				}
			}
		}
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}