#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e5+10,M=1e7+10;
int c,t;
int n,p,a[N],b[N],ans;
int poww(int x,int k){
	x%=M;
	int ans=1;
	while(k>0){
		if(k&1==1) ans*=x;
		x=x*x%M; 
		ans%=M;
		k>>=1;
	}
	return ans;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			
		}
//		dfs();
		cout<<ans%M<<endl;
	} 
}
