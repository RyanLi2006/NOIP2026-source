#include<bits/stdc++.h>
using namespace std;
int c,t;
long long ans = 0;
long long int gcd(long long int a,long long int b){return b==0?a:gcd(b,a%b);}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long int a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;	
		}
		long long int ans1 = LONG_LONG_MAX;
		long long int m=(long long int)abs(b-a);
		for(int i=1;i<=sqrt(m);i++){
			if(m%i==0){
				long long int x=0;
				if(a%i)x=i-a%i;
				ans1=min(ans1,(a+x)*(b+x)/i);
				long long int y=0;
				if(a%(m/i))y=m/i-a%(m/i);
				ans1=min(ans1,(a+y)*(b+y)/(m/i));		
			}
		}
		cout<<ans1<<endl;
	}
		return 0;
}
//		if((c>=1&&c<=9)||(c>=13&&c<=15)){
//			long long ans1 = LONG_LONG_MAX;
//			for(int i=0;i<=(long long int)abs(a-b);i++){
//				ans1=min(ans1,((a+i)*(b+i))/gcd((a+i),(b+i)));
//			}
//			cout<<ans1<<endl;
//		}	
//		else if(c>=10&&c<=12){
//			cout<<a*b<<endl;
//		}
//		else if((c>=16&&c<=18)){
//			long long int x=abs(b-a)-a%(long long int)abs(b-a);
//			a+=x;
//			b+=x;
//			cout<<a*b/abs(b-a)<<endl;
//		}
//		else if((c>=19&&c<=20)){
//			if((long long )abs(a-b)==1){
//				cout<<a*b<<endl;
//				continue;	
//			}
//			long long ans1 = LONG_LONG_MAX;
//			long long int t=abs(a-b);
//			for(int i=0;i<=(long long int)abs(a-b)/5000;i++){
//				for(int j=0;j<=5;j++){
//					//cout<<a+i+j*t/5<<' '<<b+i+j*t/5<<' '<<j<<endl;
//					ans1=min(ans1,((a+i+j*t/5)*(b+i+j*t/5))/gcd((a+i+j*t/5),(b+i+j*t/5)));	
//					if(j)ans1=min(ans1,((a-i+j*t/5)*(b-i+j*t/5))/gcd((a-i+j*t/5),(b-i+j*t/5)));	
//				}
//				for(int j=1;j<=3;j++){
//					//cout<<a+i+j*t/5<<' '<<b+i+j*t/5<<' '<<j<<endl;
//					ans1=min(ans1,((a+i+j*t/3)*(b+i+j*t/3))/gcd((a+i+j*t/3),(b+i+j*t/3)));	
//					if(j)ans1=min(ans1,((a-i+j*t/3)*(b-i+j*t/3))/gcd((a-i+j*t/3),(b-i+j*t/3)));	
//				}
//				for(int j=1;j<=4;j++){
//					//cout<<a+i+j*t/4<<' '<<b+i+j*t/4<<' '<<j<<endl;
//					ans1=min(ans1,((a+i+j*t/4)*(b+i+j*t/4))/gcd((a+i+j*t/4),(b+i+j*t/4)));	
//					if(j)ans1=min(ans1,((a-i+j*t/4)*(b-i+j*t/4))/gcd((a-i+j*t/4),(b-i+j*t/4)));	
//				}
//			}
//			long long int x=(long long )abs(b-a)-a%(long long int)abs(b-a);
//			a+=x;
//			b+=x;
//			cout<<min(ans1,a*b/abs(b-a))<<endl;
//		}

