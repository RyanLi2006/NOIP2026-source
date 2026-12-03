#include<bits/stdc++.h>
using namespace std;
int C,t;
long long a,b,c,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>t;
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		c=abs(a-b);
		if(!c)cout<<a;
		else if(c==1)cout<<a*b;
		else if(a==1)cout<<b;
		else if(a<=1000&&b<=1000){
			ans=1e12;
			for(int i=0;i<=1000;i++)ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			cout<<ans;
		}
		else{
			if(c<=a)a=((a-1)/c+1)*c;
			else{
				long long j=c;
				bool f=0;
				for(long long i=1;i*i<=c;i++){
					if(c%i)continue;
					if(i>=a){
						a=i;
						f=1;
						break;
					}
					if(c/i<a){
						a=j;
						f=1;
						break;
					}
					j=c/i;
				}
				if(!f)a=j;
			}
			b=a+c;
			cout<<a*b/__gcd(a,b);
		} 
		cout<<'\n';
	} 
	return 0;
} 
