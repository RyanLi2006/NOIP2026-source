#include<bits/stdc++.h>
using namespace std;
long long cc,T,a,b,c,as;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>cc>>T;
	while(T--){
		cin>>a>>b,as=a*b;
		if(a<b) swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		c=a-b;
		for(long long i=1;i*i<=c;i++){
			if(c%i==0){
				long long p=((b+i-1)/i)*i-b;
				as=min(as,(a+p)*(b+p)/i);
				long long pi=c/i;
				p=((b+pi-1)/pi)*pi-b;
				as=min(as,(a+p)*(b+p)/pi);
			}
		}
		cout<<as<<'\n';
	}
	return 0;
}
