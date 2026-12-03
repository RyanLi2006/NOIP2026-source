#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1e9+7;
int n;
ll p;
int a[85];
ll f[2][85][7000];
ll fpow(ll x,ll k){
	ll ret=1,tmp=x;
	for(ll i=0;i<64;i++){
		if((k>>i)&1)ret=ret*tmp%mod;
		tmp=tmp*tmp%mod;
	}
	return ret;
}
ll ans;
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	memset(f,0,sizeof f);
	for(int x=1;x<=n;x++){
		f[1][x][x]=1;
	}
	f[1][0][a[1]]++;
	for(int i=1;i<n;i++){
//		cout<<"i="<<i<<'\n'; 
		int op=i&1;
		memset(f[op^1],0,sizeof f[op^1]);
		for(int x=0;x<=n;x++){
			if(x==0&&a[i]!=0)continue;
//			cout<<"x="<<x<<'\n';
//			for(int s=0;s<=n*n;s++){
//				cout<<s<<' ';
//			}
//			cout<<'\n';
			for(int s=0;s<=n*n;s++){
				int st=0;
				if(x>i||x==0)st=i+1;
//				cout<<st<<"st\n";;
				if(x==0){
					f[op^1][0][s]+=f[op][x][s];
					f[op^1][0][s]%=mod;
				}
				for(int y=st;y<=n;y++){
					if(y==0&&a[i+1]!=0)continue;
//					if(y==0){
//						f[op^1][y][s+a[i+1]]+=f[op][x][s];
//						f[op^1][y][s+a[i+1]]%=mod;
//						continue;
//					}
					f[op^1][y][s+y]+=f[op][x][s];
					f[op^1][y][s+y]%=mod;
//					if(i==2&&y==2&&s+y==7){
//						cout<<"!!!"<<x<<' '<<s<<'\n';
//					}
				}
//				cout<<f[op][x][s]<<' ';
			}
//			cout<<'\n';
		}
//		cout<<'\n';
	}
	
	ans=0;
	for(int x=0;x<=n;x++){
		for(int s=0;s<=n*n;s++){
			ans=(ans+fpow(p,s)*f[n&1][x][s]%mod)%mod;
//			cout<<f[n&1][x][s]<<' ';
		}
//		cout<<'\n';
	}
	cout<<ans<<'\n';

	return ;
}
int main(){
	//for 36pts nononononon
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
0 1
4 475542779
1 4 3 4

801684720

0 1
3 1
2 3 1

0 1
2 1
0 0

*/