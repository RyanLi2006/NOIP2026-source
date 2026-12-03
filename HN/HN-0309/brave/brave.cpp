#include<bits/stdc++.h>
using namespace std;
const int N=10005,M=2005;
int c,t,n[N],q[N],a[N][M],x[N][M],b[N][M],y[N][M],r[N][M];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n[i]>>q[i];
		for(int j=1;j<=n[i];j++){
			cin>>a[i][j];
		}
		for(int j=1;j<=n[i];j++){
			cin>>x[i][j];
		}
		for(int j=1;j<=q[i];j++){
			cin>>b[i][j]>>y[i][j]>>r[i][j];
		}
	}
	
	return 0;
}
