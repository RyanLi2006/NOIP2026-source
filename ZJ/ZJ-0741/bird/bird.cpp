#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
const int N=5050;
int c,t;
int n,p;
int a[N];
map<string,bool>mp;
ll qpow(ll a,int b){
	ll ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
ll ans=0;
void dfs(string now){
//	cout<<now<<"\n";
	if(mp[now]) return;
	mp[now]=1;
	ll sum=0;
	for(int i=1;i<=n;i++) sum+=now[i]-'0';
	ans+=qpow(p,sum);
	ans%=mod;
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int x=l;x<=r;x++){
				string nxt=now;
				for(int k=l;k<=r;k++){
					nxt[k]=x+'0';
				}
				dfs(nxt);
			}
		}
	}
}
void work(){
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	ans=0;
	if(n<=9){
		mp.clear();
		string s=" ";
		for(int i=1;i<=n;i++) s=s+((char)(a[i]+'0'));
		dfs(s);
		cout<<ans<<"\n";
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--) work();
	return 0;
}