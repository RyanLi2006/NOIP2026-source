#include<bits/stdc++.h>
using namespace std;
int c,t;
int n;
long long p;
const long long mod=1e9+7;
int a[5010];
long long ksm(long long x,long long k){
	long long s=1;
	while(k>0){
		if(k&1){
			s=(s*x)%mod;
		}
		x=(x*x)%mod;
		k>>=1;
	}
	return s;
}
int tp[5010];
bool bj[5010];
vector<int> b(5010);
map<vector<int>,bool> m;
long long ans=0;
void dfs2(int u){
	if(u>n){
		if(m[b]==0){
			m[b]=1;
		}else{
			return;
		}
		int s=0;
		for(int i=1;i<=n;i++){
			s+=b[i];
		}
		ans=(ans+ksm(p,s))%mod;
//		cout<<"+p^"<<s<<" ";
		return;
	}
	dfs2(u+1);
	for(int l=1;l<=tp[u];l++){
		for(int r=tp[u];r<=n;r++){
			for(int i=l;i<=r;i++){
				b[i]=tp[u];
			}
			dfs2(u+1);
		}
	} 
}
void dfs1(int u){
	if(u>n){
		for(int i=1;i<=n;i++){
			b[i]=a[i];
		}
		dfs2(1);
		return;
	}
	for(int i=1;i<=n;i++){
		if(bj[i]){
			continue;
		}
		bj[i]=1;
		tp[u]=i;
		dfs1(u+1);
		bj[i]=0;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int ___=1;___<=t;___++){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=0;
		m.clear();
		for(int i=1;i<=n;i++){
			bj[i]=0;
		}
		dfs1(1);
		cout<<ans<<"\n";
	}
	return 0;
}
