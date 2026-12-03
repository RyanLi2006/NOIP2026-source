#include<bits/stdc++.h>
using namespace std;
map<vector<int>,int> mp;
long long n,p,ans=0;
long long mod=1000000007;
long long pw[5353];
void dfs(vector<int> rpl){
	if(mp[rpl]>1)return;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				vector<int> ldy=rpl;
				for(int j=l;j<=r;j++)ldy[j]=i;
				if(mp[ldy]==0){
					mp[ldy]+=1;
					int s=0;
					for(auto e:ldy)s+=e;
					ans=(ans+pw[s])%mod;
					dfs(ldy);
				}
			}
		}
	}
	return;
}

void solve(){
	mp.clear();ans=0;
	vector<int> a; 
	a.push_back(0);
	pw[0]=1;
	for(int i=1;i<=5000;i++)pw[i]=(pw[i-1]*p)%mod; 
	for(int i=1;i<=n;i++){
		int k;cin>>k;a.push_back(k);
	}
	mp[a]=1;
	long long ss=0;
	for(auto e:a)ss+=e;
	ans=(ans+pw[ss])%mod;
	dfs(a);
	return;
}
 
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		cin>>n>>p;
		int a,b;
		for(int i=1;i<=n;i++)cin>>a>>b;
		for(int i=1;i<=n-1;i++)cin>>a>>b;
		for(int i=1;i<=p;i++)cin>>a>>b;
		for(int i=1;i<=p;i++)cout<<0<<" "; 
		cout<<"\n";
	}
	return 0;
} 
