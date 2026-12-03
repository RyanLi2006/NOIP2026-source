#include<iostream>
#include<cstdio>
#define int long long
using namespace std;
int c,T;
const int N=5005,mod=1e9+7;
int a[N];
int ksm(int a,int b){
	int ans=1;
	while(b){
		if(b%2){
			ans*=a;
			ans%=mod;
		}
		a*=a;
		a%=mod;
		b/=2;
	}
	return ans;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		int v=(1<<n)-1;
		int ans=0;
		int pro=1;
		for(int i=1;i<=v;i++){
			int jz=0;
			pro=1;
			for(int j=1;j<=n;j++){
				if((i>>(j-1))&1){
					jz+=ksm(p,j);
					jz%=mod;
				}
			}
			for(int j=1;j<=n;j++){
				if((i>>(j-1))&1){
					pro*=ksm(p,j);
					pro%=mod;
				}
				else if(a[i]==0){
					pro*=(jz+1);
					pro%=mod;
				}
				else{
					pro*=jz;
					pro%=mod;
				}
			}
			ans+=pro;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
