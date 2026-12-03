#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e+5; 
long long c,t,n,q,p=0,sum[MAXN][MAXN],x[MAXN][MAXN],a[MAXN][MAXN],b[MAXN][MAXN],y[MAXN][MAXN],r[MAXN][MAXN];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	cin>>n>>q;
for(int i=1;i<=t;i++){
	for(int j=1;j<=n;j++){
		cin>>a[i][j];
	}
	for(int j=1;j<=n;j++){
		cin>>x[i][j];
	}
	for(int j=1;j<=q;j++){
		cin>>b[i][j]>>y[i][j]>>r[i][j];
	}
}
for(int i=1;i<=t;i++){
	for(int j=1;j<=n;j++){
		p++;
	if(b[i][j]>=a[i][j]&&x[i][j]-y[i][j]<=r[i][j]){
		sum[i][j]=b[i][j]+a[i][j];
	}else if(b[i][j]>=a[i][j-p]&&x[i][j]-y[i][j-p]<=r[i][j]){
		sum[i][j]=b[i][j]+a[i][j-p];
	}
}
}
for(int i=1;i<=t;i++){
	for(int j=1;j<=n;j++){
	cout<<sum[i][j];
	}
}
	return 0;
}
