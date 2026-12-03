#include<bits/stdc++.h>
#define int long long
using namespace std;

int cid,T,n,P,mip[2500005],prep[5005],a[5005],f[5005];
const int modp=1000000007;

set<int>BS;int bans;

void dfs(vector<int>V){
	int hsh=0;for(auto uu:V)hsh=hsh*8+uu;
	if(BS.find(hsh)!=BS.end())return;
	BS.insert(hsh);
	int cnt=0;for(auto uu:V)cnt+=uu;
	bans=(bans+mip[cnt])%modp;
	for(int i=1;i<=n;i++){
		vector<int>W=V;
		for(int j=i;j<=n;j++){
			W[j-1]=i;dfs(W);
		}
	}
	for(int i=1;i<=n;i++){
		vector<int>W=V;
		W[i-1]=i;
		for(int j=i-1;j>=1;j--){
			W[j-1]=i;dfs(W);
		}
	}
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>cid>>T;
	while(T--){
		cin>>n>>P;
		mip[0]=1;for(int i=1;i<=n*n;i++)mip[i]=mip[i-1]*P%modp;
		prep[0]=0;for(int i=1;i<=n;i++)prep[i]=(prep[i-1]+mip[i])%modp;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n<=6){
			vector<int>V;
			for(int i=1;i<=n;i++)V.push_back(a[i]);
			dfs(V);
			cout<<bans<<'\n';
			bans=0;BS.clear();continue;
		}
		bool ALARMi=1;
		for(int i=1;i<=n;i++)ALARMi&=(a[i]==i);
		if(ALARMi){
			f[0]=1;
			for(int i=1;i<=n;i++){
				
			}
		}
	}
	return 0;
}
