#include<bits/stdc++.h>
using namespace std;
#define ll long long
int C,T; 
ll a,b;
ll ans;
int find(int p){
	bool flag=true;
	ll bestd=p-a,which=p;
	
	for(int i=2;i*i<=p;i++){
		if(p%i==0){
			flag=false;
			if(i<a){
				if(p/i>a && (p/i)-a <bestd){
					bestd=(p/i)-a,which=p/i;
				}
			}
			else{
				if(i-a < bestd){
					bestd=i-a,which=i;
				}
			}
		}
	//	cout<<flag<<endl;
	}
//	cout<<flag<<endl;
	if(flag) return -1;
	else return which;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a>=b && a%b==0){
			cout<<a<<endl;
			continue;
		}	
		else if(a<=b && b%a==0){
			cout<<b<<endl;
			continue;
		}
		if(abs(a-b)==1){
			cout<<a*b<<endl;
			continue;
		}
		//ÌØÀý 
		if(a>b) swap(a,b);//a<b
		ll dert=b-a,c;
		if(dert>a){
			if(dert%a==0){
				cout<<b<<endl;
				continue;
			}
			ll tmpp=find(dert),x;
		//	cout<<"tmpp= "<<tmpp<<endl;
			if(tmpp==-1){
				x=dert-a;
				cout<<b+x<<endl;
			}
			else{
				x=tmpp-a;
			//	cout<<x<<endl;
				cout<<b+x<<endl;
			}
		}
		else{
			if(b%dert==0){
				c=b/dert;
				cout<<a*c<<endl;
				continue;
			}
			ll tmp=b/dert,x=(tmp+1)*dert-b;
			c=(b+x)/dert;
			cout<<(a+x)*c<<endl;
		}
		
	}
	return 0;
} 
