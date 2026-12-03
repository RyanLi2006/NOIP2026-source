#include<bits/stdc++.h>
using namespace std;
const int m=1000000007;
long long po(long long a,long long b){
	long long re=1;
	while(b){
		if(b&1) re=(re*a)%m;
		a=(a*a)%m;
		b>>=1;
	}
	return re%m;
}
int n,p;
int c,t;
int a[100005];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		if(n==1){
			cout<<(1+p)%m<<endl;
		}
		else cout<<po(p,n)<<endl;
	}
	
	
	
	return 0;
}
