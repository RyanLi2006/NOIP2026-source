#include<iostream>
#include<queue>
#include<vector>
#include<map>
using namespace std;
const int mod=1e9+7;
int c,t;
int n,p;
int a[5005];
int dp[505][505];
queue<vector<int> > q;
map<vector<int>,bool> mp;
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=1ll*ans*a%mod;
		a=1ll*a*a%mod;
		b>>=1;
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		while(!q.empty()) q.pop();
		mp.clear();
		vector<int> tmp(n+1,0);
		for(int i=1;i<=n;i++) tmp[i]=a[i];
		mp[tmp]=true;
		q.push(tmp);
		while(!q.empty()){
			vector<int> now=q.front();
			q.pop();
			vector<int> nxt;
			for(int l=1;l<=n;l++){
				for(int x=l;x<=n;x++){
					for(int r=x;r<=n;r++){
						nxt=now;
						for(int i=l;i<=r;i++) nxt[i]=x;
						if(!mp.count(nxt)){
							mp[nxt]=true;
							q.push(nxt);
						}
					}
				}
			}
		}
		int ans=0;
		for(auto x:mp){
			vector<int> now=x.first;
			int sum=0;
			for(int i=1;i<=n;i++) sum+=now[i];
			ans=(ans+qpow(p,sum))%mod;
		}
		cout<<ans<<'\n';
	}
	return 0;
}

