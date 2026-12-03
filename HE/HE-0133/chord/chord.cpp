#include<bits/stdc++.h>
using namespace std;
int q,t;
long long a,b,c,d;
map<int,long long> en;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>q>>t;
	while(t--){
		cin>>a>>b;
		c=min(a,b);
		d=max(a,b);
		a=c,b=d,c=b-a;
		if(b-a==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		if(c>a){
			d=0;
			int f=0;
			for(int i=1;i*i<=c;i++){
				if(c%i==0){
					f=1;
					d++;
					en[d]=i;
				}
			}
			if(f==0){
				cout<<c*2<<'\n';
				continue;
			}
			if(en[d]*en[d]==c){
				long long sum=0;
				for(int i=d+1;i<=2*d-1;i++){
					sum++;
					en[i]=c/en[d-sum];
				}
				d=2*d-1;
			}
			else{
				long long sum=0;
				for(int i=d+1;i<=2*d;i++){
					en[i]=c/en[d-sum];
					sum++;
				}
				d=2*d;
			}
			for(int i=1;i<=d;i++){
				if(en[i]<a&&en[i+1]>a){
					cout<<b+en[i+1]-a<<'\n';
					break;	
				}
			}
		}
		else{
			cout<<(b+c-1)/c*(a+(b+c-1)/c*c-b)<<'\n';
		}
	}
	return 0;
} 
