#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int N = 505,mod = 1e9+7;
int pw(int n,int k){
	if(k==0)return 1ll;
	if(k==1)return n;
	int p=pw(n,k/2);
	return p*p%mod*pw(n,(bool)(k%2))%mod;
}
vector<int>g[N];
int a[N];
void solve(){
	int n,p,sum=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum+=a[i];
		g[i].push_back(sum);
	}
	for(int i=1;i<=n;i++){
		for(int r=i;r<=n;r++){
			g[r].push_back(r*i);
			for(int l=2;l<=i;l++)if(l!=r||a[l]!=i){
				for(int v:g[l-1]){
					g[r].push_back((r-l+1)*i+v);
				}
			}
		}
	}
	int ans=0;
	for(int v:g[n])(ans+=pw(p,v))%=mod;
	cout<<ans<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
