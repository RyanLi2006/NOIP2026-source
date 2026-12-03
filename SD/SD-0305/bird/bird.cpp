#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7; 
const int N=1e6+5;
int c,t,n,p,a[10],ans,vis[N],col[10];
struct node{
	int pos,l,r;
}b[10];
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void check(){
	for(int i=1;i<=n;i++)col[i]=a[i];
	for(int i=1;i<=n;i++){
		int x=b[i].pos,l=b[i].l,r=b[i].r;
		if(x==0)continue;
		for(int j=l;j<=r;j++){
			col[j]=x;
		}
	}
	int sum=0,num=0;
	for(int i=1;i<=n;i++){
		sum=(sum+col[i])%(mod-1);
		num=num*10+col[i];
	}
	if(!vis[num]){
		vis[num]=1;
		ans=(ans+qpow(p,sum))%mod;
	}
}
void dfs(int st){
	if(st==n+1){
		check();
		return;
	}
	b[st]={0,0,0};
	dfs(st+1);
	for(int pos=1;pos<=n;pos++){
		for(int l=1;l<=pos;l++){
			for(int r=pos;r<=n;r++){
				b[st]=(node){pos,l,r};
				dfs(st+1);
			}
		}
	}
}
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=0;
		memset(vis,0,sizeof vis);
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
/*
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
