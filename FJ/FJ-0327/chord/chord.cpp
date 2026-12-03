#include<bits/stdc++.h>
using namespace std;
long long a,b,k,x,z;
int c,t;
int zmath[5]={2,3,5,7};

long long gcd(long long aa,long long bb){
	long long ans=1;
	for(int i=2;i<=sqrt(aa);i+=(i==2?1:2)){
		if(aa%i==0){
			aa/=i;
			if(bb%i==0){
				bb/=i;
				ans*=i;
			}
			else if(bb%(aa/i)==0){
				bb/=(aa/i);
				ans*=(aa/i);
			}
			i=0;
			
		}
	}
	return ans;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(c>9&&c<13){
		for(int i=0;i<t;i++){
			cin>>a>>b;
			cout<<a*b<<endl;
		}
	} 
	else{
		for(int i=0;i<t;i++){
		a=b=x=k=0;
			cin>>a>>b;
			if(a>b){
				swap(a,b);
				}
			if(b%a==0){
				cout<<b<<endl;
				continue;
			}	
			else{
				k=b/a;
				if(k==1){
					z=b-a;
					b=(b/z+(b%z==0?0:1))*z;
					a=b-z;
					cout<<a*b/gcd(a,b)<<endl;
					continue;
				}
				else{
					do{
					x=(b-k*a)/(k-1);
					c=(b-k*a)%(k-1);
					k--;
					}while(c);
					cout<<b+x<<endl;
					continue;	
				}
			}
		}		
	}
	return 0;
}
 
