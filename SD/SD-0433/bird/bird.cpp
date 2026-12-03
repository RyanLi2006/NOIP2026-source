#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int N=1e6+5;
const int MOD=1e9+7;
vector<int>q[N];
int n,p;
int ans;
int a[N];
int vis[1000][1000];
void dfs(int x,int num){
	if(x>n){
		int now=pow(p,num);
		ans+=now%MOD;
//		cout<<"!"<<ans<<" "<<p<<" "<<num<<endl;
		return;
	}
	for(auto i:q[x]){
		dfs(x+1,num+i);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			vis[i][a[i]]=1;
			q[i].push_back(a[i]);
			for(int j=1;j<=n;j++){
				if(!vis[i][j])q[i].push_back(j);
				vis[i][j]=1;
			}
		}
		dfs(1,0);
		cout<<ans<<endl;
	}
	return 0;
}
