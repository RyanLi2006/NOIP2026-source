#include<bits/stdc++.h>
using namespace std;
#define ll long long
bool isp[50000];
const int N=5*1e5+50,MOD=1e9+7;
ll x[N],mi=1e18,ma=-1e18;
int c,t,k=1e9;
ll n,p,a[N],sec[N],sum=0;
int part[20]={1,2,1,3,2,4,3,5,4,6,5,7,6,8,7,9,8,10,9};
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		sec[0]=1;
		for(int i=1;i<=32;i++){
			sec[i]=(sec[i-1]*p)%MOD;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		k=n;
		
		for(int i=1;i<=n;i++){
			if(i==2){
				k+=n-1;
			}else{
				k++;
			}
			for(int j=1;j<=part[i];j++){
				sum+=sec[k];
			}
		}sum%=MOD;
		k=n*n;
		for(int i=1;i<=n;i++){
			if(i==2){
				k-=n-1;
			}else{
				k--;
			}
			for(int j=1;j<=part[i];j++){
				sum+=sec[k];
			}sum%=MOD;
		}
		for(int j=1;j<=part[n+1];j++){
			sum+=sec[k];
		}sum%=MOD;
		cout<<sum<<'\n';
	} 
	
} 
