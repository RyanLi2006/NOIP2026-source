#include<bits/stdc++.h> 
using namespace std;
long long  a,t,b,c;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c;
	cin>>t;
	while(t--){
		cin>>a>>b;
		if(abs(a-b)==1){
			cout<<a*b;
			goto r;
		}
		if(a>b){
//			cout<<"a";
			if(a%b==0){
				cout<<a;
				goto r;
			}
			while(1){
				if(a%b!=0){
					a++;
					b++;
				}
				if(a%2!=0){
					a++;
					b++;
					c=1;
				}
				if(a%b!=0&&c==1){
					a++;
					b++;
					a++;
					b++;
				}
				if(a%b==0){
					cout<<a;
				goto r;
				}
			}
			
		}
		if(a<b){
//			cout<<"b";
			if(b%a==0){
				cout<<b;
				goto r;
			}
			while(1){
				if(b%a!=0){
					a++;
					b++;
				}
				if(b%a==0){
					cout<<b;
				goto r;
				}
			}
		}
		cout<<a;
		r:{
		}
		if(t>0){
			cout<<endl;
		}
	}
	return 0;
}
