#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
void op(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
}
long long a[1000006],n,p;
vector<long long> aa;
bool bj[10000006];
set<vector<long long> > ans;
void dfs(long long js){
	if(js==n){
		ans.insert(aa);
		return;
	}
	dfs(js+1);
	for(long long i=1;i<=n;i++){
		if(bj[i])continue;
		for(long long l=1;l<=i;l++){
			for(long long r=i;r<=n;r++){
				vector<long long> jj=aa;
				for(long long j=l;j<=r;j++)aa[j]=i;
				bj[i]=1;
				dfs(js+1);
				bj[i]=0;
				aa=jj;
			}
		}
	}
}
void work(){
	cin>>n>>p;
	ans.clear();
	aa.clear();
	aa.push_back(0); 
	for(long long i=1;i<=n;i++){
		cin>>a[i];
		aa.push_back(a[i]);
	}
	dfs(0);
	long long aans=0;
	for(auto i:ans){
		long long an=0;
		for(long long as:i){
			an+=as;
		}
		aans+=pow(p,an);
		aans%=mod;
	}
	cout<<aans%mod;
}
int main(){
	op();
	long long C,T;
	cin>>C>>T;
	while(T--){
		work();
		cout<<"\n";
	}
} 
