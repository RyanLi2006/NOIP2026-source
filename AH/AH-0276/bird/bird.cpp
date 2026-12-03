#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,a[100010];
int p;
long long ans;
int d[5010][5010];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	d[0][0]=1;
	d[1][0]=1;
	d[1][1]=1;
	for(int i=0;i<=5001;i++){
			d[i][0]=1;
		}
		for(int i=2;i<=5001;i++){
			for(int j=1;j<=5001;j++){
				d[i][j]=d[i-1][j-1]+d[i-1][j];
			}
		}
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=0;i<=n;i++){
			ans+=d[n][i]*pow(p,i);
	}
	cout<<ans<<endl;
}
	return 0;
}
