#include<bits/stdc++.h>
using namespace std;
long long a,b,num[200005],tot;
long long solve(long long x){
	return (b+x)/__gcd(a+x,b+x)*(a+x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		tot=0;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		long long aa=a%(b-a);
		for(int i=1;i*i<=(b-a);i++){
			if((b-a)%i==0){
				if(i>=aa){
					tot++;
					num[tot]=i;
				}
				if(((b-a)/i)>=aa&&i*i!=(b-a)){
					tot++;
					num[tot]=(b-a)/i;
				}
			} 
		}
		long long ans=solve(0);
		for(int i=1;i<=tot;i++){
			ans=min(ans,solve(num[i]-aa));
		}
		cout<<ans<<endl;
	}
	return 0; 
}