#include<bits/stdc++.h>
using namespace std;

typedef unsigned long long LL;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	LL C,T;
	cin>>C>>T;
	while(T--){
		LL ans=LLONG_MAX;
		LL a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a>b) swap(a,b);
		if(b%a==0) {
			cout<<b<<endl;
		}
		else if(b-1==a) {
			cout<<a*b<<endl;
		}
		else {
			LL tmp=b-a;
			LL flag=tmp;
			if(C>=16 && C<=18){
				LL ttt=a/flag;
				if(ttt*flag<a) ttt++;
				LL A=ttt*flag;
				LL B=A+tmp;
				ans=A/__gcd(A,B)*B;
			}
			else{
				for(LL i=2;i<=tmp;i++) {
					if(tmp%i==0) {
						flag=i;
						LL ttt=a/flag;
						if(ttt*flag<a) ttt++;
						LL A=ttt*flag;
						LL B=A+tmp;
						ans=min(ans,A/__gcd(A,B)*B);
					}
				}
			}
			cout<<ans<<endl;
			//cout<<"____"<<a<<" "<<b<<" "<<flag<<endl;
			
		}
	}
	return 0;
}
