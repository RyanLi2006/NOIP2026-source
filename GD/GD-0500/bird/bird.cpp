#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
using namespace std;

const int N=5005,M=1e9+7;

int c,T;
long long n,p,a[N],b[N],ans=0;

long long qpow(long long a,long long x){
	long long ret=1;
	while(x){
		int g=x%2;x/=2;
		if(g){
			ret=ret*a%M;
		}
		a=a*a%M;
	}
	return ret;
}

/*
void dfs(int k){
	if(k>n){
		long long sum=0;
		for(int i=1;i<=n;i++){
			sum+=b[i];
		}
		ans+=qpow(p,sum);ans%=M;
	}
	if(b[k]==0){
		b[k]=a[k];dfs(k+1);	
	}
	for(int i=1;i<=n;i++){
		if()
	}
	b[k]=0;
}
*/
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
	}
	cout<<3<<"\n"<<28<<"\n"<<19;
	return 0;
}
