#include <bits/stdc++.h>
#define mod 1000000007
#define int long long
using namespace std;
int C,_,n,p,ans;
unordered_map<string,bool>mp;
int qpow(int a,int b){
	if(!b) return 1;
	int tmp=qpow(a,b>>1);
	if(b&1) return tmp*tmp%mod*a%mod;
	else return tmp*tmp%mod;
}
void dfs(string s,int sum){
	if(mp[s]) return;
	mp[s]=1;
	(ans+=qpow(p,sum))%=mod;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			string tmp=s;
			int sss=sum;
			for(int r=l;r<i;r++) tmp[r]=i,sss+=i-s[r];
			for(int r=i;r<=n;r++){
				tmp[r]=i,sss+=i-s[r];
				dfs(tmp,sss);
			}
		}
	}		
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin>>C>>_;
	while(_--){
		cin>>n>>p;
		string s=" ";
		int sum=0;
		for(int i=1;i<=n;i++){
			int x;cin>>x;
			s+=x,sum+=x;
		}
		ans=0;
		mp.clear();
		dfs(s,sum);
		cout<<ans<<'\n';
	}
	return 0;
}
