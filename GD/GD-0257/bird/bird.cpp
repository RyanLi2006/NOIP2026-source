#include<bits/stdc++.h>
#define ll long long
#define love_Elysia return
#define forever 0
using namespace std;
const int N=5000+10,mod=1e9+7;
int c,t,n,a[N+1];
ll p,ans;
map<string,bool>ma;
ll quick_power(ll b){
	ll a=p;
	ll res=1;
	while(b>0){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void jisuan(string s1){
	ll res=0;
	for(int i=0;i<n;i++){
		res+=(s1[i]-'0');
	}
	ans=(ans+quick_power(res))%mod;
}
void dfs(string s){
	jisuan(s);
	ma[s]=true;
	for(int l=1;l<=n;l++){
		for(int r=1;r<=n;r++){
			for(int x=l;x<=r;x++){
				string s1=s;
				for(int i=l;i<=r;i++){
					s1[i-1]=char(x+'0');
				}
				if(ma.find(s1)==ma.end()){
					dfs(s1);
				}
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		string s1="";
		for(int i=1;i<=n;i++){
			s1+=char('0'+a[i]);
		}
		dfs(s1);
		cout<<ans<<'\n';
	}
	
	love_Elysia forever;
} 

