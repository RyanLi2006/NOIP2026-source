#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,p;
int a[7];
int ans;
int b[7];
bool vis[7];
bool hsh[10000001];
int vs;
void dfs(int x){
	vis[x]=1;
	if(vs==n){
		int hs=0,h=0;
		for(int i=1;i<=n;i++){
			h+=b[i];
			hs*=10,hs+=b[i];
		}
		if(hsh[hs])return;
		for(int i=1;i<=n;i++)cout<<b[i]<<' ';cout<<endl;
		hsh[hs]=1;
		int ls=1;
		for(int i=1;i<=h;i++)ls*=p;
		ans+=ls;
	}
	for(int i=1;i<=n;i++){
		if(vis[i])continue;
//		vis[i]=1;
		vs++;
		dfs(i);
		vs--;
//		vis[i]=0;
	}
	for(int i=1;i<=x;i++){
		for(int j=x;j<=n;j++){
			b[x]=x;
			for(int l=i;l<=j;l++)b[l]=x;
			for(int i=1;i<=n;i++){
				if(vis[i])continue;
				vis[i]=1;
				vs++;

				vs--;
//				vis[i]=0;
			}
			b[x]=a[x];
			for(int l=i;l<=j;l++)b[l]=a[l];
		}
	}
	vis[x]=0;
}
signed main(){
	cin>>n>>p;
for(i
}
