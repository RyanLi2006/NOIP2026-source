#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
int n,p;
int a[100005];
int b[100005];
int ans=0;
const int mod=1e9+7;
int pw(int a,int b){
	int ans=1;
	while(b){
		if(b&1){
			ans*=a;
			ans%=mod;
		}
		a*=a;
		a%=mod;
		b>>=1; 
	}
	return ans;
}
map<unsigned int,int>q[30];
void dfs(int x){
	int sv[30];
	unsigned int sum=1;
	for(int i=1;i<=n;i++){
		sum=sum*9+b[i];
	}
	if(q[x][sum])return;
	q[x][sum]=1; 
	if(x>n){
		int st=0;
		for(int i=1;i<=n;i++){
			st+=b[i];
		}
//		cout<<"//:";
//		for(int i=1;i<=n;i++){
//			cout<<b[i]<<' ';
//		}
//		cout<<endl;
		ans+=pw(p,st);
		ans%=mod;
		return;
	}
	for(int i=1;i<=n;i++){
		sv[i]=b[i];
	}
	dfs(x+1);
	for(int i=1;i<=n;i++){
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				b[r]=i;
				if(l<=i&&r>=i)dfs(x+1);
			}
			for(int t=1;t<=n;t++){
				b[t]=sv[t];
			}
		}
	}
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		for(int i=0;i<=25;i++){
			q[i].clear(); 
		}
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
		}
		ans=0;
		dfs(1);
		cout<<ans<<endl;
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
*/ 