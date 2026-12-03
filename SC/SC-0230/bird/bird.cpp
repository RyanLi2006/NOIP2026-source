#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5005;
const ll mod = 1e9+7;
int c,t;
int n,a[N],tmp[N];
//set<string>st;
ll p,ans;
ll qp(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)
			res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
bool check(){
	for(int i=1;i<=n;i++){
		if(tmp[i]==a[i])
			continue;
		return 1;
	}
	return 1;
}
void dfs(int x,int sum){
	if(x==n+1){
//		for(int i=1;i<=n;i++)
//			cout<<tmp[i];
//		cout<<'\n';
		if(check())
			ans=(ans+qp(p,sum))%mod;
		return ;
	}
	int ori=tmp[x];
	for(int i=0;i<=n;i++){
		if(a[x]!=0&&i==0)
			continue;
		tmp[x]=i;
		dfs(x+1,sum+i);
		tmp[x]=ori;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(n<=6){
			for(int i=1;i<=n;i++)
				tmp[i]=a[i];
//			string ori="";
//			for(int i=1;i<=n;i++)
//				ori+='0'+a[i];
////			cout<<ori<<' ';
//			st.insert(ori);
			dfs(1,0);
			cout<<ans<<'\n';
		}
	}
	return 0;
}