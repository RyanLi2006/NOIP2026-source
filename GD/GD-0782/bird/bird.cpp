#include<bits/stdc++.h>
#define mod 1000000007
using namespace std;
int n,ans,p,c,t;
int cz[50005],a[50005],rd[50005];
int ksm(int zs){
	if(zs==0)return 1;
	int base=p;
	int res=1;
	while(zs){
		if(zs&1){
			res*=base;
		}
		base*=base;
		zs=zs>>1;
	}
	return res;
}
bool judge(){
	queue<int>q;
	vector<int>G[50005];
	memset(rd,0,sizeof(rd));
	for(int i=1;i<=n;i++){
		if(i==cz[i]||cz[i]==0)continue;
		G[i].push_back(cz[i]);
		for(int j=min(i,cz[i])+1;j<max(i,cz[i]);j++){
			G[j].push_back(cz[i]);
			rd[cz[i]]++;
		}
		rd[cz[i]]++;
	}
	for(int i=1;i<=n;i++){
		if(rd[i]==0)q.push(i);
	}
	int cnt=0;
	while(!q.empty()){
		int st=q.front();
		q.pop();
		cnt++;
		for(int i=0;i<G[st].size();i++){
			rd[G[st][i]]--;
			if(rd[G[st][i]]==0&&G[st][i]!=0)q.push(G[st][i]);
		}
	}
	return cnt==n;
}
void work(){
	if(!judge())return;
	int sum=0;
	for(int i=1;i<=n;i++){
		sum+=cz[i];
	}
	ans+=ksm(sum);
	if(t==0)cout<<cz[1]<<' '<<cz[2]<<' '<<cz[3]<<' '<<p<<endl;
}
void dfs(int step){
	if(step==n+1){
		work();
		return ;
	}
	if(a[step]==0){
		cz[step]=0;
		dfs(step+1);
	}
	for(int i=1;i<=n;i++){
		cz[step]=i;
		dfs(step+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			cz[i]=a[i];
		}
		work();
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
} 
