#include<bits/stdc++.h>
using namespace std;
int main(){
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
int c,t;
cin>>c>>t;
for(int j=0;j<t;j++){
unsigned long long a,b,d,e,x,f,g;
cin>>a>>b;
if(b==a){
cout<<a<<"\n";
continue;
}
if(b>a){
	d=a;
	a=b;
	b=d;
}
e=a-b;
x=e;
if(e<b){
	if(b%e==0){
		g=b/e;
		}
	else{
		g=b/e+1;
		}
	f=g*(g+1)*e;
cout<<f<<"\n";
}
else if(e==b){
cout<<a<<"\n";
}
else{
	for(unsigned long long i=1;i*i<=e;i++){
		
		if(e%i==0){
			if(i>=b){
				
				x=min(x,i);
			}
			if((e/i)>=b){
				x=min(x,(e/i));
			}
		}
	
	}
	f=a+x-b;
	cout<<f<<"\n";
}
}
fclose(stdin);
fclose(stdout);
return 0;
}
