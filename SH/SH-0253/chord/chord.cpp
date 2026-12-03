#include<bits/stdc++.h>
using namespace std;
long long t,a,b,c,d,e,f,gcd;
bool flag;
int main(){
	cin.tie(0);
	cout.tie(0);
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
cin>>t>>t;
while(t--){
	cin>>a>>b;
	if(a==b){
		cout<<a<<endl;
		continue;
	}
	if(a>b)e=a,a=b,b=e;
	f=b-a,e=b-a;
	if(f>a){
		flag=0;
		if(a*a<f){
			for(long long i=a;i*i<=f;i++){
				if(f%i==0){
					e=i,flag=1;
					break;
				}
			}
			if(!flag){
				for(long long i=a-1;i>0;i--){
					if(f%i==0){
						e=f/i,flag=1;
						break;
					}
				}
			}
		}else{
			for(long long i=f/a;i>0;i--){
				if(f%i==0){
					e=f/i;
					break;
				}
			}
		}
	}
	if(a%(e)!=0)c=(a/(e)+1)*(e);
	else c=a;
	d=c+(f);
	cout<<(c*d)/e<<endl;
}
return 0;
}
