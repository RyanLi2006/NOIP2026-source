#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,x,g,mn,m,n;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		g=__gcd(a,b),mn=a/g*b,m=b-a;
		for(g=1;g*g<=m;++g){
			if(m%g==0){
				n=m/g;
				if(a%g==0)x=0;
				else x=(a/g+1)*g-a;
				mn=min(mn,(a+x)/g*(b+x));
				if(a%n==0)x=0;
				else x=(a/n+1)*n-a;
				mn=min(mn,(a+x)/n*(b+x));
			}
		}
		cout<<mn<<'\n';
	}
	return 0;
}
