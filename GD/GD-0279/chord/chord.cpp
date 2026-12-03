#include<bits/stdc++.h>
#define INF 2e18
#define endl '\n'
#define int long long
#define pb push_back
#define fi first
#define se second
#define mem(x,v) memset(x,v,sizeof x) 
using namespace std;
const int N = 1e5+5;

int c,t,a,b,ans;
int pr[N],fl[N],cnt;
map <int,int> vis;

//9:21
void dfs(int num){
	if(vis[num])return; 
//	cout<<"#"<<num<<endl;
	int numa=(a/num+bool(a%num))*num,numb=(b/num+bool(b%num))*num;
//	cout<<numa<<" "<<numb<<" "<<numa/__gcd(numa,numb)*numb<<endl;
	ans=min(ans,numa/__gcd(numa,numb)*numb);
	if(num==1)return;
	vis[num]=1;
	for(int i=1;i<=cnt;i++){
		if(num%pr[i]==0)dfs(num/pr[i]);
	}
	
}
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(b%a==0)cout<<b<<endl;
	else{
		int dd=b-a;ans=a/__gcd(a,b)*b;vis.clear();
		dfs(dd),cout<<ans<<endl;
	}	
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	for(int i=2;i<=(N-5);i++){
		if(fl[i])continue;
		pr[++cnt]=i;
		for(int j=1;i*j<=(N-5);j++)fl[i*j]=1;
	}
//	for(int i=1;i<=cnt;i++)cout<<pr[i]<<" ";cout<<endl;
	for(cin>>c>>t;t;t--)solve();return 0;
}
