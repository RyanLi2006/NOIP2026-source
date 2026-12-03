#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=1e9+7,p1=233,p2=3435;
int c,t,n,P,a[5005];
struct node{
	int x,y;
	void hass(){
		x=0,y=0;
		for(int i=1;i<=n;i++)
			x=(x*p1%M+a[i])%M,y=(y*p2%M+a[i])%M;
	}
	bool operator <(const node &b) const{
		if(x!=b.x) return x<b.x;
		return y<b.y;
	}
};map<node,bool> ma;
int pp[1005]={1},sum,a1[1005][1005];
void dfs(int kk){
	node x;x.hass();
	if(ma[x]) return;
	ma[x]=1;
	int xx=0;
	for(int i=1;i<=n;i++) xx+=a[i];
	sum=(sum+pp[xx])%M;
	//if(kk>n+1) return;
	for(int k=1;k<=n;k++) for(int l=1;l<=k;l++){
		for(int r=k;r<=n;r++){
			for(int i=l;i<=r;i++) a1[kk][i]=a[i];
			for(int i=l;i<=r;i++) a[i]=k;
			dfs(kk+1);
			for(int i=l;i<=r;i++) a[i]=a1[kk][i];
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>P;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c==0){
			for(int i=1;i<=n*n;i++) pp[i]=pp[i-1]*P%M;
			sum=0;ma.clear();
			dfs(0);
			cout<<sum<<"\n";
		}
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
