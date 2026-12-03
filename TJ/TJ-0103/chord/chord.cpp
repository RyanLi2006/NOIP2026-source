#include <bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
	while(1){
		long long c=a%b;
		if(c==0)break;
		if(c>b)a=c;
		else{
			a=b;
			b=c;
		}
	}
	return b;
}
long long lim(long long a,long long b){
	long long c=gcd(a,b);
	return (a/c)*b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t,a,b;
	cin >>c >>t;
	for(long long k=0;k<t;k++){
		cin >>a >>b;
		long long d=max(a,b),e=min(a,b);
		long long ans=lim(d,e);
		if(d%e==0){
			cout <<d<<endl;
			continue;
		}
		if(d-e==1)cout <<d*e <<endl;
		else{
			if(d>1000){
				long long tep; 
				for(int i=1;i<=1001;i++){
					ans=min(lim(d+i,e+i),ans);
				}
				tep=d-e;
				if(tep>e){
					tep-=e;
					e+=tep;
					d+=tep;
					ans=min(ans,lim(d,e)); 
					cout <<ans <<endl;
				}
				else cout <<ans<<endl;
			}
			else{
				for(int i=1;i<=d;i++){
					ans=min(lim(d+i,e+i),ans);
				}
				cout <<ans <<endl;
			}
		}
	}
	return 0;
}
