#include<bits/stdc++.h>
#define ll long long
using namespace std;
int t,c,n,p;
int a[5100];
int dfs(int sum,int id){
	if(id>=n+1){
		return sum;
	}
	for(int i=a[id];i<=n;i++){
		return dfs(sum+i,id+1);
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
		ll ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=a[1];i<=n;i++){
			ans+=pow(p,dfs(i,2));
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
