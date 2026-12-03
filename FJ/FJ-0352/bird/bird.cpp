#include<bits/stdc++.h>
using namespace std;
int c,t;
const int MOD=1e9+7;
long long ci(long long a,long long b){
	long long r=1;
	while(b){if(a&1)r=r*a%MOD;a=a*a%MOD;b>>=1;}
	return r;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n;
		long long p,num=0;
		cin>>n>>p;
		int a[n+1];
		bool f=false;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=0)f=true;
		}
		if(!f){
			for(int i=1;i<=n*n;i++){
				int j=i%n;
				if(j==0)j=n;
				int k=i/n;
				if(k==1){
					for(int jj=1;jj<=j;jj++){
						num+=ci(p,i);
					}
				}else{
					
				
				
					for(int jj=j;jj>=1;jj--){
						num+=ci(p,i);
					}
			}
			}
		}
		cout<<num<<"\n";
	}
	return 0;
}
