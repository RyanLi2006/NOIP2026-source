#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=(1e9+7);
const int MM=998244353377;
const int W=114514;
int C,T;
int n;
int a[7];
map<int,bool> hsh;
int p;
int tot=0;
int ksm(int p,int q){
	int ans=1;
	while(q){
		if(q&1) ans=ans*p%MOD;
		q>>=1;
		p=p*p%MOD;
	} 
	return ans;
}
void dfs(int ly){
	if(ly==n+1){
		int res=0,sum=0;
		for(int i=1;i<=n;i++){
//			cout<<a[i]<<" ";
			res=(res*W+a[i])%MM,sum+=a[i];
		}
//		cout<<"\n";
//		cout<<hsh.count(res)<<"\n";
		if(hsh.count(res)==0){
			hsh[res]=true;
			tot+=ksm(p,sum);
//			cout<<"yeah\n";
		}
		return;
	}
	int b[7];
	for(int i=1;i<=n;i++) b[i]=a[i];
	dfs(ly+1);
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int p=l;p<=i-1;p++) a[p]=i;
			for(int r=i;r<=n;r++){
				a[r]=i;
				dfs(ly+1);
			}
			for(int i=1;i<=n;i++) a[i]=b[i];
		}
	}
} 
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1);
		cout<<tot<<"\n";
		tot=0;
		hsh.clear();
	}
	return 0;
}
