#include<bits/stdc++.h>
#define pi pair<int,int>
#define fi first
#define se second
using namespace std;
#define int long long
const int N=17;
const int mo=1e9+7;
int pw[N];
vector<int>a(N),b(N),c(N);
int n,p;
int ans=0;
vector<array<int,3>>v;
void add(int &x,int y){
	x=x+y>=mo?x+y-mo:x+y;
}
map<vector<int>,int>mp;
void dfs(int x){
	if(!mp.count(b)){
		mp[b]=1;
		int sum=0;
		for(int j=1;j<=n;j++)sum+=b[j];
		(ans+=pw[sum])%=mo;
	}
	if(x==4)return;
	for(int i=0;i<v.size();i++){
		for(int j=1;j<=n;j++)c[j]=b[j];
		for(int k=v[i][0];k<=v[i][1];k++)b[k]=v[i][2];
		dfs(x+1);
		for(int j=1;j<=n;j++)b[j]=c[j];
	}
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T,c;
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>p;
		mp.clear();
		pw[0]=1;
		for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%mo;
		for(int i=1;i<=n;i++)cin>>a[i];
		v.clear();
		v.push_back({0,0,0});
		for(int i=1;i<=n;i++){
			for(int j=i;j<=n;j++){
				for(int k=i;k<=j;k++)v.push_back({i,j,k});
			}
		}
		for(int i=1;i<=n;i++)b[i]=a[i];
		dfs(0);
		cout<<ans<<'\n';
	}
}
//fc brave.out brave8.ans
