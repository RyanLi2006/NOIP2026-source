#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
const int N=100;
int qpow(int base,int index){
	int ret=1;
	while(index){
		if(index&1) ret*=base,ret%=mod;
		base*=base,base%=mod,index/=2;
	}
	return ret;
}
int C,T,n,p,a[N],ans;
bool mem[N][N][N*N];
int cache[N][N][N*N];
int dfs(int l,int r,int sum){
	if(l==r){
//		if(l==1&&r==1&&sum==1) cout<<"test:"<<a[l]<<" "<<sum<<"\n";
		if(a[l]==sum||l==sum) return 1;
		else return 0;
	}
	if(mem[l][r][sum]) return cache[l][r][sum];
	mem[l][r][sum]=true;
	int ret=0;
	for(int i=l;i<=r;i++)
		if((r-l+1)*i==sum) ret++;
	for(int mid=l;mid<r;mid++)
		for(int Lsum=0;Lsum<=sum;Lsum++)
			ret+=dfs(l,mid,Lsum)*dfs(mid+1,r,sum-Lsum)%mod,ret%=mod;
	return cache[l][r][sum]=ret;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int sum=0;sum<=n*n;sum++){
			int x=dfs(1,n,sum)*qpow(p,sum);
			ans=(ans+x)%mod;
		}
		cout<<ans<<"\n"; ans=0;
		for(int l=1;l<=n;l++)
			for(int r=l;r<=n;r++)
				for(int sum=0;sum<=n*n;sum++)
					mem[l][r][sum]=false,cache[l][r][sum]=0;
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

0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3


*/
