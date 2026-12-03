#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t){
		t--;
		long long a,b,ans;cin>>a>>b;
		if(a==b){cout<<a<<endl;continue;}
		if(a>b)swap(a,b);
		ans=a*b/__gcd(a,b);
		long long e=a,f=b-e;
		for(int i=1;i*i<=f;i++){
			if(f%i)continue;
			long long k=i,m;
			if(e<k)m=k-e;
			else if(e%k==0)m=0;
			else m=k-e%k;
			ans=min(ans,(e+m)*(e+f+m)/k);
			k=f/i;
			if(e<k)m=k-e;
			else if(e%k==0)m=0;
			else m=k-e%k;
			ans=min(ans,(e+m)*(e+f+m)/k);
		}
		cout<<ans<<endl;
	}
}