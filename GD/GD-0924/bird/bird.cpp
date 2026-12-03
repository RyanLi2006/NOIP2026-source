#include<bits/stdc++.h>
using namespace std;
long long q(long long a,int b){
	long long ans=1;
	while(b){
		if(b&1) ans=(ans*a)%Mod;
		a=(a*a)%Mod;
		b>>=1;
	}
	return ans;
}
const int Mod=1e9+7;
int c,t,n,a[5006];
long long p; 
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%lld",&n,&p);
	}
	return 0;
}
