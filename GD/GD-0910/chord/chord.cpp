#include<bits/stdc++.h>
#define ll long long 
using namespace std;
ll c,t,a,b;

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		
		ll c = max(a,b),i1=1;
		a= min(a,b);b= c;
		c=b-a;
		if(a==b || b%a==0){
			cout<<b<<endl;
			continue;
		}
		if(c>=a) {
			for(int i=2;i<=a;++i){
				if(c/i<a) break;
				if(c%i==0) i1=i;
			}
			cout<<b+(c/i1-a)<<endl;
		} 
		else {
			ll o=a*b;
			cout<<o<<endl;	
		}
	}

	return 0;
}
