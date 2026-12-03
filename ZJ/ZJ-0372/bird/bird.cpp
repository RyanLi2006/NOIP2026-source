#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10;
const int mod=1e9+7;
int c,t,n,p,a[N],ans;
map<string,int> mp;
int qpow(int d,int z){
	int sum=1;
	while(z){
		if(z&1) sum=(sum*d)%mod;
		d=d*d%mod;
		z/=2;
	}
	return sum;
}
void dfs(string s){
	if(mp[s]) return;
	mp[s]=1;
	int sum=0;
	for(int i=1;i<=n;i++){
		sum+=s[i]-'0';
	}
	ans=(ans+qpow(p,sum))%mod;
	string nw;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n-i+1;j++){
			for(int k=j;k<=j+i-1;k++){
				nw=s;
				for(int st=j;st<=j+i-1;st++) nw[st]=k+'0';
				dfs(nw);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		mp.clear();
		ans=0;
		cin>>n>>p;
		string s=" ";
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s=s+(char)(a[i]+'0');
		}
		dfs(s);
		cout<<ans<<"\n";
	}
	return 0;
}
