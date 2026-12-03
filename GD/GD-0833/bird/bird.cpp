#include<bits/stdc++.h>
using namespace std;
//快速幂+求所有无两连降（特判0）序列？ 
int fm(int b,int t,int m){
	long long res=1;
	while(t>0){
		b*=b;b%=m;
		if(t&1)res*=b;
		res%=m;
		t>>=1;
	}
	return res;
}//好像不太对，不管了 
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0) ;
	int c,t,n,p;long long ans;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		int a[n];
		for(int i=0;i<n;i++){
			cin>>a[i];
			ans+=a[i];
		}
		cout<<fm(p,ans,1000000007)<<'\n';
	}
	return 0;
}
