#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long ans;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
//	cout<<sqrt(1);
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		long long c=b-a;
		int k=__gcd(a,b);
		ans=a*b/k;
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		
//		long long k=__gcd(a,b);
//		cout<<1;
		for(long long i=1;i<=sqrt(c);i++){
//			cout<<i<<" ";
			if(c%i==0){
//				k=i;
				long long p=c/i;
//				cout<<i<<" ";
				long long g=a/i;
				long long h=a/p;
				if(a%i!=0){
//					int k=a/i
					g++;
					ans=min(ans,i*g*(i*g+c)/__gcd(i*g,i*g+c));
				}
				if(a%p!=0){
					h++;
					ans=min(ans,p*h*(p*h+c)/__gcd(p*h,p*h+c));
				}
//				break;
			}
		}
		
//		long long g=a/k;
//		if(a%k!=0){
//			g++;
//		}
//		cout<<g<<" ";
//		cout<<g*k<<" "<<g*k+c<<" ";
		cout<<ans<<"\n";
		
	}
	return 0;
}
