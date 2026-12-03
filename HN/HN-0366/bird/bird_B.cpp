#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,M=1e9+7;
int ID;
int n,p;
int f[N][N];
int pw[N];
void work(){
	cin>>n>>p;
	pw[0]=1;
	for(int i=1;i<=n;i++)pw[i]=pw[i-1]*p%M;
	memset(f,0,sizeof f);
	for(int i=1;i<=n;i++)f[i][i]=pw[i]+1;
	for(int l=2;l<=n;l++)
		for(int i=1;i+l-1<=n;i++){
			int j=i+l-1;
			f[i][j]=f[i][j-1];
			for(int k=i;k<=j;k++)f[i][j]=(f[i][j]+f[i][j-1]*pw[i])%M;
			f[i][j]=(f[i][j]+f[i+1][j]*pw[j])%M;
		}
	cout<<f[1][n]<<'\n';
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird_B.out","w",stdout);
	int t;cin>>ID>>t;
	while(t--)work();
	return 0;
}