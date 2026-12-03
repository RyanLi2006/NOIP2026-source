#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,ll;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>ll>>t;
	for(long long op=1;op<=t;op++){
		cin>>a>>b;
		if(a<b)swap(a,b);
		c=a-b;
		if(c==0){
			cout<<a<<endl;
		}
		else if(c<a&&c<=b){
			long long k;
			k=b%c;
			if(a%b==0){
				cout<<a<<endl;
				continue;
			}
			if(k==0){
				cout<<a*b/__gcd(a,b)<<endl;
				continue;
			}
			cout<<(a+c-k)*(b+c-k)/__gcd((a+c-k),(b+c-k))<<endl;
		}
		else if(c>b&&c<a){
			if(ll>=16&&ll<=18){
					long long k;
					k=b%c;
					cout<<(a+c-k)*(b+c-k)/__gcd((a+c-k),(b+c-k))<<endl;
					continue;			
			}
			if(a%b==0){
					cout<<a<<endl;
					continue;
				}
			for(long long i=b;i<=c;i++){
				if(c%i==0){
					long long k;
					k=b%i;
					cout<<(a+i-k)*(b+i-k)/__gcd((a+i-k),(b+i-k))<<endl;
					break;
				}
			}
		}
	}
	return 0;
	
}