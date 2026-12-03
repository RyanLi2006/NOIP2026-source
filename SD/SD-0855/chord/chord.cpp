#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord6.in","r",stdin);
	freopen("chord6.out","w",stdout);
	int u,t;
	cin>>u>>t;
	while(t--){
		long long a,b,c,cnt;
		cin>>a>>b;
		c=abs(a-b);
		cnt=a*b;
		if(c==0){
			cout<<a<<"\n";
			continue;
		}
		for(int i=1;i<=sqrt(c)+1;i++){
			if(c%i==0){
				if((a+i-1)/i*i-a==(b+i-1)/i*i-b){
					cnt=min(cnt,(a+i-1)/i*((b+i-1)/i*i));
				}
				int ii=c/i;
				if((a+ii-1)/ii*ii-a==(b+ii-1)/ii*ii-b){
					cnt=min(cnt,(a+ii-1)/ii*((b+ii-1)/ii*ii));
			//		cout<<ii<<" "<<(b+ii-1)/ii*ii<<"\n";
				}
			}
		}
		cout<<cnt<<"\n";
	}
	return 0;
}
