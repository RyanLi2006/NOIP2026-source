#include<bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;
void solve(){
	int n,p;
	scanf("%d%d",&n,&p);
	vector<int>a(n+2,0);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	vector<int>mark(n+2,0);
	vector<int>c(n*n+2,0);
	c[0]=1;
	for(int i=1;i<=n*n;i++){
		c[i]=c[i-1]*p%MOD;
	}
	function<void(int)>dfs=[&](int idx){
		if(idx==n+1){
			vector<bool>flag(n+2,0);
			for(int i=1;i<=n;i++){
				if(mark[i]==0)flag[i]=true;
			}
			for(int i=1;i<=n;i++){
				
			}
		}	
		for(int i=1;i<=n;i++){
			mark[i]
		}
	};
	return;
}
int main(){
//	freopen("chord.in","r",stdin);
//	freopen("chord.out","w",stdout);
	int c,_;
	scanf("%d%d",&c,&_);
	while(_--)solve();
	return 0;
}