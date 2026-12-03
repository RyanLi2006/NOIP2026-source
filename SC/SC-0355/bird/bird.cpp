#include<bits/stdc++.h>
using namespace std;
long long u(int a,int b){
	long long pro=1;
	for(int i=1;i<=b;i++){
		pro*=a;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	const long long E=1000000007;
	int c,t;
	cin>>c>>t;
	while(t--){
		int a[1000],n,p;
		long long sum=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=0;i<=n*n;i++){
			sum+=u(p,a[i]);
			sum%=E;
		}
		cout<<sum<<endl;
	}
}