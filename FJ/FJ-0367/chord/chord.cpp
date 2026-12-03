#include<bits/stdc++.h>
using namespace std;
long long a,b;
int c,t;
int is_prime(int x){
	int flag=0;
	for(int i=2;i*i<=x;i++){
		if(x%i==0)flag=1;
	}
	if(flag==1)return false;
	else return true;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			int m=a;
			a=b;
			b=m;
		}
		if(a==1)cout<<b<<endl;
		else if(abs(a-b)==1){
			cout<<a*b<<endl;
		}
		else if(a==b)cout<<a<<endl;
		else if(is_prime(b-a)==1){
			//cout<<77777;
			int p=abs(a-b);
			if(a%p==0)cout<<a*b/p<<endl;
			else{
				//cout<<88888;
				int l=p-a%p;
				a+=l,b+=l;
				cout<<a*b/p<<endl;
			}
		}
		else if(a<b-a){
			int p=abs(b-a);
			int k=p/a;
			int h=p%(k*a);
			if(k==1){
			//	cout<<111111;
				a+=h,b+=h;
				cout<<b*a/(__gcd(a,b))<<endl;
			}
			if(k!=1){
				//cout<<22222;
				if(p%(h+a)==0){
					//cout<<333333;
					int g=(k*a+h)/(k-1);
					int u=g-a;
					//cout<<p<<" "<<k<<" "<<h<<" "<<g<<" "<<u<<" "<<endl;
					a+=u,b+=u;
					cout<<b*a/(__gcd(a,b))<<endl;
				}	
				else{
					//cout<<44444;
					if(a<p/k){
						//cout<<55555;
						int u=h+a-p/k;
						a+=u,b+=u;
						cout<<b*a/(__gcd(a,b))<<endl;
					}
					else{
						//cout<<6666;
						int g=p/(k-1);
						//cout<<endl<<g<<endl;
						int u=g-a;
						a+=u,b+=u;
						//cout<<u<<" "<<a<<" "<<b<<" ";
						cout<<b*a/(__gcd(a,b))<<endl;
					}
				}
			}
		}
		else{
			int p=b-a;
			if(a%p!=0){
				int u=p*(a/p+1)-a;
				a+=u,b+=u;
				cout<<b*a/(__gcd(a,b))<<endl;
			}
			else cout<<b*a/(__gcd(a,b))<<endl;
		}
	}	
	//还是没办法吗，最后一年了 
	return 0;
}
