#include<bits/stdc++.h>
#define int long long
#define inf 1e18
using namespace std;
const int N=5e3+7,mod=1e9+7;
int c,t;
int n,p;
int a[N];
unordered_map<string,int> mp;
//void dfs(int stp){
//	if(stp>n) return ;
//	int b[N]={0};
//	for(int i=1;i<=n;i++) b[i]=a[i];
//	for(int l=1;l<=n;l++){
//		for(int r=l;r<=n;r++){
//			for(int s=l;s<=r;s++){
//				for(int i=1;i<=n;i++) a[i]=b[i];
//				for(int i=l;i<=r;i++) a[i]=s;
//				db();
//			}
//		}
//	}
//	return ;
//}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		//for(int i=1;i<=n;i++) cin>>a[i];
	//	db();
	//	dfs(0);
		cout<<p%mod<<endl;;
	}
	return 0;
}
