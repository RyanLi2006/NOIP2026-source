#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5005,P=1e9+7;
int c,T,n,p,a[N],f[N],g[N],pw[N];
int ksm(int a,int b){
	int res=1;
	for(;b;b>>=1,a=a*a%P)if(b&1)res=res*a%P;
	return res;
}
#undef int 
int main(){
#define int long long 
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;pw[0]=1;
		int s=0;
		for(int i=1;i<=n;i++)cin>>a[i],s+=i;
		cout<<p<<'\n'; 
//		f[0]=1;
//		for(int i=1;i<=n;i++){
//			for(int j=1;j<=n;j++){
//				f[i]=(f[i]+f[i-1]*1ll*pw[j]%P)%P;
//			}
//		}
//		cout<<f[n]<<'\n';
	}
	
	return 0;
}
