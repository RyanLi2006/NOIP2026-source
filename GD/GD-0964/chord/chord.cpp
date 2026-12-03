#include<bits/stdc++.h>
using namespace std;
int c,t;
long long ans;
long long lcm(long long a,long long b){
	long long sum=a*b/__gcd(a,b);
	return sum;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(c>=1 and c<=9){
		while(t--){
			ans=0;
			long long a,b;
			cin>>a>>b;
			if(a>b) swap(a,b);
			ans=lcm(a,b);
			for(int i=1;i<=1050;i++){
				a++;
				b++;
				ans=min(ans,lcm(a,b));
			}
			cout<<ans<<'\n';
		}
	}else if(c>=10 and c<=12){
		while(t--){
			ans=0;
			long long a,b;
			cin>>a>>b;
			ans=lcm(a,b);
			cout<<ans<<'\n';
		}
	}else if(c>=13 and c<=15){
		while(t--){
			ans=0;
			int a,b;
			cin>>a>>b;
			if(a>b) swap(a,b);
			long long d=b-a;
			ans=lcm(a,b);
			for(int i=1;i<=d;i++){
				a++;
				b++;
				ans=min(ans,lcm(a,b));
			}
			cout<<ans<<'\n';
		}
	}else if(c>=16 and c<=18){
		while(t--){
			ans=0;
			long long a,b;
			cin>>a>>b;
			if(a>b) swap(a,b);
			long long d=b-a;
			if(a==1){
				ans=b;
			}else{
				long long e=a/d;
				if(a%d!=0){
					ans=1LL*(e+1)*(e+2)*d;
				}else{
					ans=lcm(a,b);
				}
			}
			cout<<ans<<'\n';
		}
	}else if(c==19 or c==20){
		while(t--){
			ans=0;
			long long a,b;
			cin>>a>>b;
			if(a>b) swap(a,b);
			long long d=b-a;
			if(a==1){
				ans=b;
			}else{
				ans=lcm(a,b);
				for(int i=1;i<=d;i++){
					a++;
					b++;
					ans=min(ans,lcm(a,b));
				}
			}
			cout<<ans<<'\n';
		}
	}
}
