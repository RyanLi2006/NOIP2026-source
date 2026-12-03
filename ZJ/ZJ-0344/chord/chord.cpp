#include<bits/stdc++.h>
#define int long long
using namespace std;
int q,t,a,b,c,a1,sum;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>q>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		c=b-a;
		if(a==b) cout<<a<<'\n';
//		else if(c<a) cout<<a*b<<'\n';
		else{
			sum=LLONG_MAX;
			a1=c;
			int l=sqrt(c);
			for(int i=1;i<=l;i++){
				if(!(c%i)){
					a1=i*((a-1)/(i)+1);
					a1-=a;
					sum=min(sum,(a+a1)*(b+a1)/__gcd(a+a1,b+a1));
					a1=(c/i)*((a-1)/(c/i)+1);
					a1-=a;
					sum=min(sum,(a+a1)*(b+a1)/__gcd(a+a1,b+a1));
				}
			}
			cout<<sum<<'\n';
		}
	}
	return 0;
}