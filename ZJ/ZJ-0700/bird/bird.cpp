#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int n,c,t,p,a[5005],b[5005],cnt[1000005];
long long pw[5005],ans;
vector<int>e[1000005];
bitset<1000005>vis;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	if(c<=2){
		while(t--){
			scanf("%d%d",&n,&p);int s=0,y=1;ans=0;
			for(int i=1;i<=n;i++)scanf("%d",&a[i]),s+=a[i]*y,y*=n+1;
			int ma=1;for(int i=1;i<=n;i++)ma*=n+1;
			pw[0]=1;for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%mod;
			for(int i=0;i<ma;i++){
				int x=i;cnt[i]=0;
				for(int j=1;j<=n;j++){
					b[j]=x%(n+1);x/=(n+1);
					cnt[i]+=b[j];
				}
				for(int l=1;l<=n;l++)
				for(int r=l;r<=n;r++)
				for(int w=l;w<=r;w++){
					int y=1,res=0;
					for(int j=1;j<=n;j++)res+=y*((j>=l&&j<=r)?w:b[j]),y*=n+1;
					if(res!=i)e[i].push_back(res);
				}
			}
			queue<int>q;
			q.push(s);vis[s]=1;
			while(!q.empty()){
				int x=q.front();q.pop();
				ans+=pw[cnt[x]];if(ans>=mod)ans-=mod;
				for(auto y:e[x]){
					if(vis[y])continue;
					vis[y]=1;q.push(y);
				}
			}
			printf("%lld\n",ans);
			for(int i=0;i<ma;i++)e[i].clear(),vis[i]=0;
		}
		return 0;
	}
	return 0;
}