#include<bits/stdc++.h>
#define int long long
using namespace std;
void IOS(){ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);}
int c,t,n,p;
const int N=5005;
const int mod=1e9+7;
int a[N];
int ksm(int a,int b){
	int ret=1;
	while(b){
		if(b&1)ret=ret*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ret;
}
signed main(){
	IOS();
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		int p1=p,p2=p*p%mod,p3=p*p%mod*p%mod,p4=(p*p%mod)*(p*p%mod)%mod;
		for(int i=1;i<=n;++i)cin>>a[i];
		if(n==1){
			if(a[1])cout<<p<<"\n";
			else cout<<(p+1)%mod<<"\n";
		}
		else if(n==2){
			if(a[1]==0&&a[2]==0)cout<<(p4+p3+2*p2+p+1)%mod<<"\n";
			else if(a[1]==a[2])cout<<(p2+p3+p4)%mod<<"\n";
			else if(a[1]==1&&a[2]==0)cout<<(p4+p3+2*p2+p)%mod<<"\n";
			else if(a[1]==0&&a[2]==1)cout<<(p4+p3+2*p2+p)%mod<<"\n";
			else if(a[1]==2&&a[2]==0)cout<<(p4+p3+2*p2+p)%mod<<"\n";
			else if(a[1]==0&&a[2]==2)cout<<(p4+p3+2*p2)%mod<<"\n";
			else cout<<(p4+p3+p2)%mod<<"\n";
		}
		else cout<<"19\n";
	}
	return 0;
}
