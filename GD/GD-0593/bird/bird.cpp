#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=5e3+5,mod=1e9+7;
int n,a[N];
ll pw[N],b[N];
map<vector<int>,bool> mp;
int tmp[N],cnt[N];
int vis[N];
void dfs(vector<int> u,int t){
	int s=0;
	for(int i=0;i<n;i++) s+=u[i];
	cnt[s]++;
	for(int i=1;i<=n;i++){
		if(vis[i]==t-1) continue;
		vis[i]=t;
		for(int j=i;j>=1;j--){
			for(int k=i;k<=n;k++){
				auto v=u;
				for(int x=j-1;x<k;x++)
					v[x]=i;
				if(!mp[v]){
					mp[v]=1;
					dfs(v,t+1);
				}else if(v!=u) break;
			}
		}
		vis[i]=-1;
	}
}
int main(){
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,T;
	cin>>c>>T;
	if(c>9) return 0;
	while(T--){
		int p;
		cin>>n>>p;
		int m=n*n;
		vector<int> t;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			t.push_back(a[i]);
			vis[i]=-1;
		}
		pw[0]=1;
		cnt[0]=0;
		for(int i=1;i<=m;i++){
			pw[i]=pw[i-1]*p%mod;
			cnt[i]=0;
		}
			
		/*if(c==3){
			
		}else if((c>=4 && c<=5) || c==10 || (c>=12 && c<=13) || (c>=20 && c<=21)){
			
		}
		else{*/
			mp.clear();
			mp[t]=1;
			dfs(t,1);
		//}
		
		ll ans=0;
		for(int i=0;i<=m;i++){
			ans=(ans+pw[i]*cnt[i]%mod)%mod;
			//cout<<cnt[i]<<' ';
		}
		//cout<<'\n';
		cout<<ans<<'\n';
	}
	return 0;
}/*
3 6
1 1
1
2 1
1 2
3 1
1 2 3
4 1
1 2 3 4
5 1
1 2 3 4 5
6 1
1 1 1 1 1 1

0 6
1 1
0
2 1
0 0
3 1
0 0 0
4 1
0 0 0 0
5 1
0 0 0 0 0
6 1
0 0 0 0 0 0
*/
