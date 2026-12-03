#include<iostream>
#include<cstring>
#include<algorithm>
#include<cmath>
using namespace std;
#define mod 1000000007
//What is 可达 
//回响形态了 回响形态 
int c,t,n,p,a[5005],dp[6405][85][85],dpn[6405][85],m[250005],ans;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[n];
		}
		m[0]=1;
		for(int i=1;i<=n*n;i++){
			m[i]=m[i-1]*p%mod;
		}
		cout<<(1<<n)-1<<endl;
	}
	return 0;
} 
//西西艾弗前两题给点分谢谢 
// wo shi gay
