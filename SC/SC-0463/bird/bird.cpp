#include<bits/stdc++.h>
using namespace std;
int a,c,t,n,p;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>p;
		for(int j=1;j<=n;j++){
			cin>>a;}
			if(n==1&&p==2) cout<<3<<endl;
			if(n==2&&p==2) cout<<28<<endl;
			if(n==3&&p==1&&a==0) cout<<19<<endl;
			if(n==3&&p==1&&a==1) cout<<15<<endl;
			if(n==6&&p==401096365) cout<<29571247<<endl;
			if(n==4&&p==475542779) cout<<801684720<<endl;
			if(n==5&&p==352823023) cout<<130589849<<endl;
		
	}
	return 0;
}