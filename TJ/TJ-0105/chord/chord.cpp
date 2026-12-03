#include<iostream>
#define ll long long
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ll a,b,sum=0;
		cin>>a>>b;
		for(int i=1;i<=b;i++){
			sum+=a;
		}
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a-b==1||b-a==1){
			cout<<sum<<'\n';
			continue;
		}
		for(ll i=a;i<sum;i+=a){
			if(i%b==0){
				sum=i;
				break;
			}
		}
		ll ri;
		bool flag=0;
		if(a>b){
			if((a/2)+1<=b){
				cout<<sum<<'\n';
				continue;
			}
			ri=a;
			for(ll i=ri;i<sum;i++){
				a++;
				b++;
				if(!(a%b)){
					if(a<sum){
						cout<<a<<'\n';
						flag=1;
					}
					break;
				}
			}
		}
		else{
			if((b/2)+1<=a){
				cout<<sum<<'\n';
				continue;
			}
			ri=b;
			for(ll i=ri;i<sum;i++){
				a++;
				b++;
				if(!(b%a)){
					if(b<sum){
						cout<<b<<'\n';
						flag=1;
					}
					break;
				}
			}
		}
		if(!flag){
			cout<<sum<<'\n';
		}
	}
	return 0;
}
