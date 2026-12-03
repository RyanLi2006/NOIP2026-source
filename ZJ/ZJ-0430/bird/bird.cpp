#include<bits/stdc++.h>
using namespace std;
const int N=5010;
const long long mod=1e9+7;
int n,p;
int a[N],b[N];
int tur[N];
long long ans;
int qmi(long long a,int k){
	long long res=1;
	while(k){
		if(k&1)res=(res*a)%mod;
		a=(a*a)%mod;
		k>>=1;
	}
	return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			tur[i]=i;
		}
		ans=0;
		do{
			for(int i=1;i<=n;i++)b[i]=a[i];
			for(int i=1;i<=n;i++){
				int p=tur[i];
				for(int i=1;i<=p;i++){
					for(int j=p;j<=n;j++){
						for(int k=i;k<=j;k++)b[k]=p;
					}
				}
			}
			int tot=0;
			for(int i=1;i<=n;i++){
				tot=(tot+b[i])%mod;
//				cout<<b[i]<<' ';
			}
//			cout<<'\n';
			ans=(ans+qmi(p,tot))%mod;
		}while(next_permutation(tur+1,tur+n+1));
		cout<<ans<<'\n';
	}
	return 0;
}