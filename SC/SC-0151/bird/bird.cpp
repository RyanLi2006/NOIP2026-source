#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
const int N=2e5+10;
int c,T,n,ans,a[N],b[N];
bool use[N];
unordered_map<string,bool>vis;
ll p;
ll Pow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;
		b>>=1,a=a*a%mod;
	}
	return res;
}
string get(int x){
	string res="";
	while(x)res+=x%10+'0',x/=10;
	return res;
}
void dfs(int s){
	if(s==n+1){
		string t="";
		for(int i=1;i<=n;i++)
			t+=' ',t+=get(b[i]);
		if(!vis.count(t)){
			ll res=0;
			for(int i=1;i<=n;i++)res+=b[i];
			ans=(ans+Pow(p,res))%mod;
//			cerr<<t<<endl;
		}
		vis[t]=true;
		return;
	}
	dfs(s+1);
	for(int x=1;x<=n;x++){
		for(int i=x;i<=n;i++){
			for(int j=x;j>=1;--j){
				for(int k=j;k<=i;k++)b[k]=x;
				dfs(s+1);
				for(int k=j;k<=i;k++)b[k]=a[k];
			}
		}
	}

}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p,ans=0,vis.clear();
		for(int i=1;i<=n;i++){
			cin>>a[i],b[i]=a[i];
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}