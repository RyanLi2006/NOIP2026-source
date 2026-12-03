#include<bits/stdc++.h>
using namespace std;
int c,t;
int gcd(int a,int b){
	if(!a)return b;
	if(!b)return a;
	return gcd(b,a%b);
} 
long long lca(long long a,long long b){
	return a*b/gcd(a,b); 
}
long long MI(int a,int b){
	if(a>b)swap(a,b);
	long long gd=gcd(a,b);
	long long mi=(long long)a*b/gd;
	for(int x=0;x<=50000;x++){
		gd++;
		if(a%gd==b%gd){
			long long A=a/gd*gd;
			if(A<a)A+=gd;
			long long B=b/gd*gd;
			if(B<b)B+=gd;
//			printf("debug:%d %d /%d\n",A,B,gd);
			mi=min(mi,A*B/gd);
		}
	}
	return mi;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		int a,b;
		scanf("%d%d",&a,&b);
		printf("%lld\n",MI(a,b));
	}
	return 0;
}
