#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int a,b,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		ans=-1;
		if(a<b)swap(a,b);
		if(c<=9){
			for(int i=0;i<=max(a,b);i++){
				int g=__gcd(a+i,b+i);
				if(ans==-1||ans>(a+i)*(b+i)/g)ans=(a+i)*(b+i)/g;
			}	
			cout<<ans<<"\n";
		}
		else if(c<=12){
			cout<<a*b<<'\n';
		}
		else if(c<=15){
			for(int i=0;i<=a-b;i++){
				int g=__gcd(a+i,b+i);
				if(ans==-1||ans>(a+i)*(b+i)/g)ans=(a+i)*(b+i)/g;
			}	
			cout<<ans<<"\n";
		}
		else if(c<=20){
			int t=a-b;
			if(a%b==0){
				cout<<a<<"\n";
				continue;
			}
			if(t==1){
				cout<<a*b<<"\n";
				continue;
			}
			int x=b%t;
			if(a%t==0&&b%t==0){
				cout<<a*b/t<<'\n';
				continue;
			}
			x=t-x;
			int g=__gcd(a+x,b+x);
			cout<<(a+x)*(b+x)/g<<"\n";
		}
	}
	return 0;
}
big#Surprise@26
