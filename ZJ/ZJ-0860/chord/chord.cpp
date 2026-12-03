#include<bits/stdc++.h>
using namespace std;
int c,t;
long long int a,b,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==1){
			cout<<b<<endl;
			continue;
		}
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(c>=10&&c<=12||abs(a-b)==1){
			ans=a*b;
			cout<<ans<<endl;
			continue;
		}
		long long int ggcd=__gcd(a,b);
		ans=a*b/ggcd;
		if(c>=16&&c<=18){
			int num=b-a-(a%(b-a));
			a+=num;b+=num;
			ggcd=__gcd(a,b);
			if(a*b/ggcd<ans)ans=a*b/ggcd;
			cout<<ans<<endl;
			continue;
		}
		if(b-a<=10000){
			for(int j=1;j<=b-a;j++){
				a++,b++;
				ggcd=__gcd(a,b);
				if(a*b/ggcd<ans)ans=a*b/ggcd;
			}
		}
		else{
			long long int seq=ceil(sqrt(b-a));
			for(long long int j=1;j<=seq;j++){
				if((b-a)%j!=0)continue;
				int tot=j-(a%j);
				ggcd=__gcd(a+tot,b+tot);
				if((a+tot)*(b+tot)/ggcd<ans)ans=(a+tot)*(b+tot)/ggcd;
				tot=(b-a)/j-(a%((b-a)/j));
				ggcd=__gcd(a+tot,b+tot);
				if((a+tot)*(b+tot)/ggcd<ans)ans=(a+tot)*(b+tot)/ggcd;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}