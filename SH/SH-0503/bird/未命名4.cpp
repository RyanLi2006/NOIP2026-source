#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,ans,k;
int a[30];

void dfs(int last,int x){
	if(x==n+1){
		ans++;
		for(int i=1;i<=n;i++)k+=a[i];
		return;
	}
	for(int i=last;i<=n;i++){
		a[x]=i;
		dfs(i,x+1);
	}
}

signed main(){
	cout<<__gcd(24310,6435);
	for(int i=1;i<=10;i++){
		ans=0;n=i; k=0;
		dfs(1,1);
		cout<<ans<<" "<<k<<endl;
	}
}
