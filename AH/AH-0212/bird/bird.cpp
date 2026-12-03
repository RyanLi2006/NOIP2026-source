#include<bits/stdc++.h>
#define mod 1000000007
using namespace std;
int a[15];
bool vis[700005];
int n,p;
int re(){
	int tmp=0;
	for(int i=1;i<=n;i++){
		tmp=tmp*10+a[i];
	}
	return tmp;
}
long long ans=0;
void dfs(){
	//cout<<vis[213]<<"\n";
	if(vis[re()]){
		return;
	}
	
	vis[re()]=true;
	long long tmp=1;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=a[i];j++){
			tmp=tmp*p%mod;
		}
	}
	//cout<<re()<<" "<<tmp<<" "<<p<<"\n";
	ans=ans+tmp;
	ans%=mod;
	int b[7];
	for(int i=1;i<=n;i++)b[i]=a[i];
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int k=l;k<=r;k++){
				if(b[1]==2&&b[2]==1){
					//cout<<l<<" "<<r<<" "<<n<<"\n";
					//cout<<"YES\n";
				}
				for(int i=l;i<=r;i++)a[i]=k;
				dfs();
				for(int i=1;i<=n;i++)a[i]=b[i];
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ans=0;
		memset(vis,0,sizeof(vis));
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs();
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 1
3 1
2 1 0
617qwq
*/
