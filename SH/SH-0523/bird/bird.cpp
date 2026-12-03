#include <bits/stdc++.h>
using namespace std;
int c,t,n,p,od[5010],a[5010],b[5010],first[5010],last[5010],cnt,appd;
bool ncover[5010],app[5010];
long long s,ans;
long long qpow(long long x,long long t,long long mod){
	long long ans=1;
	while(t){
		if(t&1) ans*=x,ans%=mod;
		x*=x;
		x%=mod;
		t>>=1;
	}
	return ans;
}
void dfs(int depth){
	if(depth==n+1){
//		for(int i=1;i<=n;i++) cout<<a[i]<<" ";
//		cout<<"\n";
		memset(app,0,sizeof(app));
		s=cnt=appd=0;
		for(int i=1;i<=n;i++) b[i]=a[i],s+=(a[i]==-1)?0:a[i],first[i]=n+1,last[i]=0;
		for(int i=1;i<=n;i++){
			if(a[i]!=-1&&!app[a[i]]){
				app[a[i]]=true;
				first[a[i]]=min(min(a[i],i),first[a[i]]);   
				last[a[i]]=max(max(a[i],i),last[a[i]]);
				appd++;
			}
		}
		for(int i=1;i<=n;i++){
			if(od[i]&&!app[od[i]]){
				app[od[i]]=true;
				appd++;
			}
			if(od[i]&&a[i]==-1) return;
		}
		for(int i=1;i<=n;i++) first[a[i]]=min(first[a[i]],i),last[a[i]]=max(last[a[i]],i);
		queue<int> q;
		for(int i=1;i<=n;i++){
			if(!app[i]) continue;
			ncover[i]=1;
			for(int j=first[i];j<=last[i];j++){
				ncover[i]&=(a[j]==i);
			}
			if(ncover[i]==1){
				q.push(i);
//				cout<<i<<"     ";
			}
		}
		while(!q.empty()){
			cnt++;
			int xx=q.front();q.pop();
//			cout<<xx<<" ";
			for(int i=first[xx];i<=last[xx];i++){
				b[i]=0;
			}
			for(int i=1;i<=n;i++){
				if(ncover[i]||!app[i]) continue;
				ncover[i]=1;
				for(int j=first[i];j<=last[i];j++){
					ncover[i]&=(b[j]==i||b[j]==0);
				}
				if(ncover[i]==1) q.push(i);
			}
		}
//		cout<<"\n"<<cnt<<" "<<appd<<"\n";
//		for(int i=1;i<=n;i++) cout<<app[i];
//		cout<<"\n";
		if(cnt==appd){
//			for(int i=1;i<=n;i++) cout<<a[i]<<" ";
//			cout<<"\n";
//			cout<<"OK\n";
			ans+=qpow(p,s,1000000007);
			ans%=1000000007;
		}
//		else cout<<"NOT OK\n";
		return;
	}
	for(int i=0;i<=n;i++){
		a[depth]=(i==0)?-1:i;
		dfs(depth+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>od[i];
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
