#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	ios::sync_with_stdin(0);
//	cin.tie(0);
	int c,t;
	cin>>c>>t;
	for(int l=0;l<t;l++){
		long long a,b;
		cin>>a>>b;
		if(b>a){
			long long x=a;
			a=b;
			b=x;
		}
		if(a-b==1)cout<<a*b<<endl;
		else{
			long long c=a-b,d=a,e=b,f=a,g=b;
			while(d%e!=0){
				long long h=d%e;
				d=e;
				e=h;
			}
			bool r=1;
			while(b<=c){
				if(a%b==0){
					r=0;
					cout<<a<<endl;
					break;
				}
				a++;
				b++;
			}
			if(r){
				cout<<f*g/e<<endl;
			}
		}
	}
} 
