#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
int t,u,v,w,pri[1000010][2],tot,ans;
void dfs(int dep,int val){
	if(dep>tot){
		__int128 uI=u,vI=v,valI=val;
		__int128 x=uI*(valI-1)%valI;
		__int128 a=(uI+x)*(vI+x)/valI;
		int js=a;
		ans=min(ans,js);
		return;
	}
	dfs(dep+1,val);
	for(int i=1;i<=pri[dep][1];i++){
		val*=pri[dep][0];
		dfs(dep+1,val);
	}
	return;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>t>>t;
	while(t--){
		cin>>u>>v;ans=u*v;tot=0;
		if(u==v){
			cout<<u<<'\n';
			continue;
		}
		if(u>v)swap(u,v);
		w=v-u;
		for(int i=2;i*i<=w;i++){
			if(w%i==0)pri[++tot][0]=i,pri[tot][1]=0;
			while(w%i==0)pri[tot][1]++,w/=i;
		}
		if(w>1){
			pri[++tot][0]=w;
			pri[tot][1]=1;
		}
//		cout<<tot<<endl;
//		for(int i=1;i<=tot;i++){
//			cout<<pri[i][0]<<pri[i][1]<<'\n';
//		} 
		dfs(1LL,1LL);
		cout<<ans<<'\n';
	}
    return 0;
}
