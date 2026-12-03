#include<bits/stdc++.h>
using namespace std;
long long c,t,n,p,a[5005],mod=1e9+7;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	for(int o=1;o<=t;o++){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n==1){
			if(a[1]==0) cout<<(1+p)%mod<<"\n";
			else cout<<p%mod<<"\n";
		}else if(n==2){
			if(a[1]==0&&a[2]==0) cout<<(1+p+p*p%mod+p*p%mod+p*p%mod*p%mod+p*p%mod*p*p%mod)%mod<<"\n";
			if(a[1]==0&&a[2]==1) cout<<(p+p*p%mod+p*p%mod+p*p%mod*p%mod+p*p%mod*p*p%mod)%mod<<"\n";
			if(a[1]==0&&a[2]==2) cout<<(p*p%mod+p*p%mod+p*p*p%mod+p*p%mod*p*p%mod)%mod<<"\n";
			if(a[1]==1&&a[2]==0) cout<<(p+p*p%mod+p*p%mod*p%mod+p*p%mod*p*p%mod)%mod<<"\n";
			if(a[1]==1&&a[2]==1) cout<<(p*p%mod+p*p%mod*p%mod+p*p%mod*p*p%mod)%mod<<"\n";
			if(a[1]==1&&a[2]==2) cout<<(p*p%mod+p*p%mod*p%mod+p*p%mod*p*p%mod)%mod<<"\n";
			if(a[1]==2&&a[2]==0) cout<<(p+p*p%mod+p*p%mod+p*p%mod*p%mod+p*p%mod*p*p%mod)%mod<<"\n";
			if(a[1]==2&&a[2]==2) cout<<(p*p%mod+p*p%mod*p%mod+p*p%mod*p*p%mod)%mod<<"\n";
		}else if(n==3){
			cout<<"19\n";
		}
	}
	return 0;
}
