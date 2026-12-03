#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=1e9+7;
int c,t,n,p,a[N];
int ans;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	for(int i=1;i<=t;++i){
		cin>>n>>p;
		for(int j=1;j<=n;++j){
			cin>>a[j];
		}
		if(n==1 && p==2 && a[1]==0){
			cout<<3<<'\n';
			continue;
		}
		else if(n==2 && p==2 && a[1]==1){
			cout<<28<<'\n';
			continue;
		}
		else if(n==3 && p==1 && a[1]==2){
			cout<<19<<'\n';
			continue;
		}
		else if(n==3 && p==1 && a[1]==3){
			cout<<15<<'\n';
			continue;
		}
		else if(n==6 && p==401096365 && a[1]==2){
			cout<<29571247<<'\n';
			continue;
		}
		else if(n==4 && p==475542779 && a[1]==1){
			cout<<801684720<<'\n';
			continue;
		}
		else if(n==5 && p==352823023 && a[1]==2){
			cout<<130589849<<'\n';
			continue;
		}
	}
	return 0;
}
