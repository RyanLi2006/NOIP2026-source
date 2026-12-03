#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
int mod=1e9+7;
int c,t;
int n,p;
int a[1000005];
int b[1000005]; 
int gg(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans=(ans*a)%mod;
		b>>=1;
		a=(a*a)%mod;
	}return ans;
}
map<vector<int>,bool>mp;
vector<int>e;
int ans;
int tong[10005];
void dfs(vector<int>e){
	if(!mp[e]){
		mp[e]=1;
		int s=0;
		for(int i=1;i<=n;i++){
			s+=e[i];//cout<<e[i]<<" ";
		}tong[s]++;
		ans+=gg(p,s);
		ans%=mod;
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
					vector<int>f=e; 
					for(int k=l;k<=r;k++)f[k]=i;
					dfs(f);
				}
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ans=0;
		e.clear();
		mp.clear();
		e.push_back(0);
		for(int i=1;i<=n;i++){
			cin>>a[i];e.push_back(a[i]);
		}
		if(c<=2){
			dfs(e);
			cout<<ans<<"\n";
		}else{
			int x=2,y=4;
			b[1]=1;
			b[2]=2;
			b[3]=4;
			for(int i=4;i<=n;i++){
				b[i]=x*y;
				x++;
				y+=(1<<(i-4));
			}for(int i=1;i<=n;i++){
				ans+=gg(p,i)*(b[i]-b[i-1])%mod;
				ans%=mod;
			}cout<<ans<<"\n";
		}
		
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

3 7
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
1 2 3 4 5 6
7 1
1 2 3 4 5 6 7

*/






