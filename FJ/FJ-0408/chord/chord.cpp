#include<bits/stdc++.h>
using namespace std;
long long c,t;
/*long long gcd(long long a,long long b){
	if(b==0)return a;
	gcd(b,a%b);
}*/
long long mi(long long a,long long b){
	if(a>b)return b;
	return a;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(c>=10&&c<=12){
		while(t--){
			long long a,b;
			cin>>a>>b;
			long long ans=a*b;
			cout<<ans<<endl;
		}
		return 0;
	}
	if(c>=16&&c<=18){
		while(t--){
			long long a,b;
			cin>>a>>b;
			long long k=abs(a-b);
			long long ans=2*k;
			cout<<ans<<endl;
		}
		return 0;
	}
	while(t--){
		long long a,b,ans;
		cin>>a>>b;
		if(a>b){
			long long num=b;
			b=a;
			a=num;
		}
		long long o=abs(a-b);
		if(o==1){
			long long k=a*b;
			cout<<k<<endl;
			continue;
		}
		ans=a*b;
		for(int x=0;x<b;x++){
			long long r=a+x,l=b+x;
			long long h=__gcd(l,r);
			long long tmp=r*l/h;
			ans=mi(ans,tmp);
		}
		cout<<ans<<endl;
	}
	return 0;
}
