//#include<iostream>
//#include<algorithm>
//#include<cmath>
//using namespace std;
//long long id,t,a,b;
//int main(){
//	freopen("chord6.in","r",stdin);
//	freopen("chord6.out","w",stdout);
//	cin>>id>>t;
//	while(t--){
//		cin>>a>>b;
//		if(a>b){
//			swap(a,b);
//		}
//		long long kk=__gcd(a,b);
//		a/=kk,b/=kk;
//		if(a==b){
//			cout<<a*kk<<'\n';
//			continue;
//		}
//		if(a*2>=b){
//			long long temp=a*b*kk;
//			cout<<temp<<'\n';
//			continue;
//		}
//		else{
//			long long upp=floor((double)b/a);
//			for(long long k=upp;k>=2;k--){
//				long long fz=b-k*a;
//				long long fm=k-1;
//				if(fz%fm==0){
//					long long temp=fz/fm+b;
//					temp*=kk;
//					cout<<temp<<'\n';
//					break;
//				}
//			}
//		}
//	}
//	return 0;
//}
#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std;
long long id,t,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>id>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		long long ch=b-a;
		long long ans=1e18;
		for(long long i=1;i*i<=ch;i++){
			if(ch%i==0){
				long long ys1=i;
				long long ys2=ch/i;
				long long upp1=ceil((double)a/ys1);
				long long upp2=ceil((double)a/ys2);
				long long del1=upp1*ys1-a;
				long long del2=upp2*ys2-a;
				long long temp1=1e18,temp2=1e18;
				if((b+del1)%ys1==0){
					temp1=(a+del1)*(b+del1)/ys1;
				}
				if((b+del2)%ys2==0){
					temp2=(a+del2)*(b+del2)/ys2;
				}
				ans=min(ans,min(temp1,temp2));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
