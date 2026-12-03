#include<bits/stdc++.h>

using namespace std;

long long c,T,n,m;

long long lcm(long long a,long long b){
	if(a<b)swap(a,b);
	return (a/__gcd(a,b))*b;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		long long ans=1e18;
		cin>>n>>m;
		if(n<m) swap(n,m);
		if(n-m==1){
			cout<<n*m<<endl;
			continue;
		}else if(n==m){
			cout<<n<<endl;
			continue;
		}else if(n%m==0){
			cout<<n<<endl;
			continue;
		}
		int g=n-m+1;
		for(int i=0;i<=g;i++){
			int pos1=n+i;
			int pos2=m+i;
			ans=min(lcm(pos1,pos2),ans);
		}
		cout<<ans<<endl;
	}
	
	return 0;
}
