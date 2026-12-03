#include<bits/stdc++.h>
using namespace std;

long long c,T;
long long a,b,t,ans,p,q;

long long work(long long x){
	if(a%x==0) return a/__gcd(a,b)*b;
	long long ret=x;
	x=x-(a%x);
	//if(x==ret) x=0;
	//cout<<ret<<'\n';
	//if(a%x==0) ret=0;
	return (a+x)/__gcd(a+x,b+x)*(b+x);
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		t=b-a;
		//cout<<work(t)<<'\n';
		if(a==__gcd(a,b)){
			cout<<b<<"\n";
		}
		else if(a+1==b){
			cout<<a*b<<"\n";
		}
		else{
			ans=work(t);
			for(long long i=2;i*i<=t;i++){
				if(t%i==0){
					p=work(i);
					q=work(t/i);
					if(ans>p) ans=p;
					if(ans>q) ans=q;
				}
			}
			cout<<ans<<'\n'; 
		}
	}
	
	return 0; 
 } 
