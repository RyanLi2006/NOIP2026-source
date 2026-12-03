#include<bits/stdc++.h>
#define pb push_back
using namespace std;
const long long N=2e5+10,inf=1e18;
long long c,t,n,q,x,y,ans,a[N],b[N],TMP[N];
bool vis[N],VIS[N];
vector<long long> A[N];
bool cmp(long long x,long long y){
	return x>y;
}
long long DFS(){
	bool is=0;
	for(long long i=1;i<=n;i++){
		if(!VIS[i]){
			is=1;
			break;
		}
	}
	if(is==0){
		return 0;
	}
	long long ans=inf;
	for(long long i=1;i<=n;i++){
		if(!VIS[i]){
			long long cnt=0;
			for(auto j:A[i]){
				if(!VIS[j]){
					cnt++;
				}
				if(cnt>=2){
					break;
				}
			}
			if(cnt>=2){
				continue;
			}
			long long CNT=0;
			for(auto j:A[i]){
				if(VIS[j]){
					CNT++;
					TMP[CNT]=(vis[j]==0?a[j]:0);
				}
			}
			if(CNT==0){
				VIS[i]=1;
				ans=min(ans,max(min(a[i],b[i]),DFS()));
				VIS[i]=0;
			}
			else if(CNT==1){
				VIS[i]=1;
				ans=min(ans,max(min(a[i]+TMP[1],b[i]),DFS()));
				VIS[i]=0;
			}
			else{
				sort(TMP+1,TMP+CNT+1,cmp);
				VIS[i]=1;
				ans=min(ans,max(min(a[i]+TMP[1]+TMP[2],b[i]),DFS()));
				VIS[i]=0;
			}
		}
	}
	return ans;
}
void solve(){
	for(long long i=1;i<=n;i++){
		VIS[i]=vis[i];
	}
	long long ANS=DFS();
	ans=min(ans,ANS);
}
void dfs(long long now,long long x,long long y){
	bool IS=vis[now];
	vis[now]=1;
	solve();
	if(x==0&&y==0){
		vis[now]=IS;
		return;
	}
	if(x==0){
		vis[now]=IS;
		return;
	}
	if(y==0){
		for(auto i:A[now]){
			dfs(i,x-1,y);
		}
		vis[now]=IS;
		return;
	}
	for(auto i:A[now]){
		dfs(i,x-1,y);
	}
	for(long long i=1;i<=n;i++){
		if(vis[i]){
			dfs(i,x,y-1);
		}
	}
	vis[now]=IS;
}
void Main(){
	cin>>n>>q;
	for(long long i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		A[i].clear();
	}
	for(long long i=1;i<=n-1;i++){
		cin>>x>>y;
		A[x].pb(y);
		A[y].pb(x);
	}
	while(q--){
		cin>>x>>y;
		ans=inf;
		for(long long i=1;i<=n;i++){
			for(long long j=1;j<=n;j++){
				vis[j]=0;
				VIS[j]=0;
			}
			dfs(i,x,y);
		}
		cout<<ans<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		Main();
	}
	return 0;
}