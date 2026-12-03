#include<bits/stdc++.h>
using namespace std;
int c,T;
int n;
int a[10],b[10],id[10];
map<pair<pair<int,int>,int>,int> m;
map<pair<int,int>,int> mm;
vector<pair<int,pair<int,int> > > now;
long long ans;
const int mod=1e9+7;
int p;
long long qpow(int x,int y){
	long long ans=1;
	for(int i=1;i<=y;i++) ans=(ans*x)%mod;
	return ans;
}
int lim;
void dfs(int pos){
	if(pos>lim){
		for(int i=1;i<=n;i++) b[i]=a[i];
		for(auto i:now)
			for(int j=i.second.first;j<=i.second.second;j++)
				b[j]=i.first;
		if(n==2){
			if(!mm[{b[1],b[2]}]){
				mm[{b[1],b[2]}]=1;
				ans=(ans+qpow(p,b[1]+b[2]))%mod;
			}
			return;
		}
		if(!m[{{b[1],b[2]},b[3]}]){
			m[{{b[1],b[2]},b[3]}]=1;
			ans=(ans+qpow(p,b[1]+b[2]+b[3]))%mod;
		}
		return;
	}
	for(int i=1;i<=id[pos];i++){
		for(int j=id[pos];j<=n;j++){
			now.push_back({id[pos],{i,j}});
			dfs(pos+1);
			now.pop_back();
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		m.clear();
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++) cin>>a[i],id[i]=i;
		if(n==1){
			if(!a[1]) cout<<(p+1)%mod<<'\n';
			else cout<<p%mod<<'\n';
			continue;
		}
		do{
			for(int i=0;i<=n;i++) lim=i,dfs(1);
		}while(next_permutation(id+1,id+n+1));
		cout<<ans<<'\n';
	}
}
