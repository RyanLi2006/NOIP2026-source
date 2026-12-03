#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5;
const int mod=1e9+7;

int c,t,n,p;
int a[N];

int ksm(int a,int k){
	int res=1;
	while(k){
		if(k&1){
			k--;
			res=(res*a)%mod;
		}
		k>>=1;
		a=(a*a)%mod;
	}
	return res;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		bool flaga=1,flagb=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=0)flagb=0;
			if(a[i]!=i)flaga=0;
		}
		if(flaga){
			int sum=0;
			for(int i=n;i<=n*n;i++){
				sum=(sum+ksm(p,i))%mod;
			}
			cout<<sum<<endl;
			continue;
		}
		if(flagb){
			int sum=0;
			for(int i=0;i<=n*n;i++){
				sum=(sum+ksm(p,i))%mod;
			}
			cout<<sum<<endl;
			continue;
		}
		if(n<=6){
			
		}
		if(p==1){
			
		}
		
	}
	
	
	return 0;
} 
