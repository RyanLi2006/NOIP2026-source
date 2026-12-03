#include<bits/stdc++.h>
using namespace std;
const int long long N=1e9;
int c,t;
int long long a[105],b[105],A[N],B[N],g[105],m[105];
int long long gbs(int long long x,int long long y){
	if(x==y) return x;	
	for(int long long i=1;i<=max(x,y);i++){
		if(x*i==y) {return x*i;break;}
		if(y*i==x){return y*i;break;}
	}
	for(int long long i=1;i<=max(x,y);i++)
		for(int long long j=1;j<=i;j++){
			if(x*i==j*y) {return x*i;break;}
			if(x*j==i*y) {return x*j;break;}
		}
}
int long long ans(int long long e,int long long f){
		int long long n=max(e,f);
	for(int long long i=0;i<=n;i++){
		A[i]=e+i;B[i]=f+i;
		g[i]=gbs(A[i],B[i]);
		if(g[i]>=g[i-1]&&i>0) g[i]=g[i-1];		
	}
	return g[n];
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		if(a[i]-b[i]==1||b[i]-a[i]==1){m[i]=a[i]*b[i];continue;}
		m[i]=ans(a[i],b[i]);	
	}
	for(int i=1;i<=t;i++)cout<<m[i]<<endl;
	return 0;
} 