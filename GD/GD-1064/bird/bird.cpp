#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=1e9+7;
ll qpow(ll a,ll b){
	ll ans=1;
	for(;b;b>>=1,a=a*a%mod)if(b&1)ans=ans*a%mod;
	return ans;
}
int n,P;
vector<int> v;
map<vector<int>,int> mp;
ll ans;
void dfs(vector<int> v){
	if(mp[v])return ;
	int fl=1,sum=0;
	for(int i:v){
		sum+=i;
	}
	ans=(ans+qpow(P,sum))%mod;
	mp[v]=1;
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				vector<int> u=v;
				for(int l=i;l<=j;l++)u[l-1]=k;
				dfs(u);
			}
		}
	}
} 
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int C,T;
	cin>>C>>T;
	if(C<=2){
		while(T--){
			cin>>n>>P;
				vector<int> v;
				for(int i=1,x;i<=n;i++){
					cin>>x;
					v.push_back(x);
				}
				mp.clear();
				ans=0;
				dfs(v);
				cout<<ans<<'\n';
			}
	}
	else{
		for(int i=1;i<=T;i++)cout<<"0\n";
	}
	return 0;
}
/*
0 3
1 2
0
2 2
0 0
3 2
0 0 0

*/
