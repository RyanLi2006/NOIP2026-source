#include<bits/stdc++.h>
#define int long long
#define mod 1000000007ll
using namespace std;

int s[25000005];
int c,t,n,p,a[5005],b[5005],d[5005];
int f[505][505],ans;

void dfs(int i){
	if(i>n){
		for(int i=1;i<=n;i++)d[i]=a[i];//,cout<<b[i]<<" ";
		//cout<<"\n";
		for(int i=1;i<=n;i++){
			if(a[i]>0&&b[i]==0)return;
			if(b[i]!=a[i]&&b[b[i]]==0)return;
		}
		for(int i=1;i<=n;i++){
			if(b[i]!=a[i])d[b[i]]=0;
		}
//		for(int i=1;i<=n;i++)cout<<d[i]<<"*";
//		cout<<"\n";
		//如果这一位被修改过那对应的位置也被修改过 
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if((b[i]!=d[i]||b[j]!=d[j])&&b[i]>=j&&i>=b[j])return;
			}
		}
		//cout<<11<<"\n";
		int sum=0;
		for(int i=1;i<=n;i++)sum+=b[i];
		//cout<<s[sum]<<"\n";
		ans=(ans+s[sum])%mod;return; 
	}
	for(int j=0;j<=n;j++){
		b[i]=j;dfs(i+1);
	}
}
void solve1(){
	ans=0;dfs(0);
	cout<<ans<<"\n";
}

signed main(){
	ios::sync_with_stdio(false);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;s[0]=1;
	while(t--){
		cin>>n>>p;
		int ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n*n;i++)s[i]=s[i-1]*p%mod;
		if(n<=6){solve1();continue;}
		for(int i=1;i<=n;i++){
			//a[i]=j,a[k]=i
			for(int j=1;j<=i;j++){
				for(int k=1;k<j;k++){
					
				} 
			}
		}
		cout<<ans<<"\n";
	}
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

如果a[i]=j,j<i，那a[k]=i只能满足k<j
[k,j-1]之间每个数都>=i
[j,i-1]之间每个数都<=i
[1,k-1]之间任意，可以先不选 
*/
