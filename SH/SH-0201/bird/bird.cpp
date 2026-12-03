#include<bits/stdc++.h>
#define int long long
using namespace std;
const int Mod = 1e9+7;
const int N = 5005;
int	n,a[N],ans,p;
int x[N];
int quco(int base,int a){
	int res=1;
	while(a>0){
		if(a%2==1) res=(res*base)%Mod;
		base=(base*base)%Mod;
		a/=2;
	}
	return res;
}
void dfs(int i){
	if(i==n+1){
		int sum=0;
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				for(int k=i+1;k<j;k++){
					if(((x[k]<x[i]&&x[i]!=a[i])||(x[k]>x[j]&&x[j]!=a[j]))&&x[k]!=a[k]&&x[k]!=k)
						return;
				}
				if((x[i]!=a[i]&&x[j]!=a[j])&&x[i]>x[j]) return;	
			}
			sum+=x[i];
		}
		ans=(ans+quco(p,sum))%Mod;
		return;
	}
	for(int j=0;j<=n;j++){
		if(j==0)
			if(a[i]!=0) continue;
		x[i]=j;
		dfs(i+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			x[i]=a[i];
		}
		dfs(1);
		cout<<ans<<endl; 
	}
	return 0;
} 
