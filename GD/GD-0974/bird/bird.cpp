#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9+7;
const int maxn = 5004;
int a[maxn],sum[maxn],temp[maxn],ans;
void dfs(int x,int &n,int p){
	if(x>n){
		int _ans=0;
		for(int i=1;i<=n;i++){
			_ans+=sum[i];
		}
		int tp=1;
		for(int i=1;i<=_ans;i++)
			tp=(tp%mod)*(p%mod)%mod;
		ans=(ans+tp)%mod;
		return;
	}
	dfs(x+1,n,p);
	for(int l=1;l<=x;l++)
		for(int r=x;r<=n;r++){
			for(int i=l;i<=r;i++){
				temp[i]=sum[i];
				sum[i]=x;
			}
			dfs(x+1,n,p);
			for(int i=1;i<=n;i++)
				sum[i]=temp[i];
		}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=a[i];
		}
		dfs(1,n,p);
		cout<<ans<<"\n";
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
