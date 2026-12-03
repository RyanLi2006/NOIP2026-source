#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int qpow(int a,int b){
	int tot=1;
	while(b){
		if(b&1)tot=tot*a%mod;
		a=a*a%mod;b>>=1;
	}
	return tot;
}
int c,T,n,p,a[10005];
vector<int>s;
bool vis[10005];
set<vector<int>>st;
void dfs(int cnt){
	if(cnt==n+1){st.insert(s);return;}
	for(int i=1;i<=n;i++){
		if(vis[i])continue;
		vis[i]=1;
		
		dfs(cnt+1);
		vector<int>lst=s;
		for(int l=1;l<=i;l++)
			for(int r=i;r<=n;r++){
				for(int j=l;j<=r;j++)s[j]=i;
				dfs(cnt+1);
				for(int j=l;j<=r;j++)s[j]=lst[j];
			}
		vis[i]=0;
	}
	
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;s.push_back(0);
		for(int i=1;i<=n;i++)cin>>a[i],s.push_back(a[i]);
		
		dfs(1);
		int sum=0;
		for(auto x:st){
			int tot=0;for(auto y:x)tot+=y;
			sum=(sum+qpow(p,tot))%mod;
		}
		cout<<sum<<'\n';
		s.clear();st.clear();
		
	}
	return 0;
}

/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/




