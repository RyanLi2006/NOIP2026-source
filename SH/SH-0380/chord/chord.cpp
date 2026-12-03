#include<bits/stdc++.h>
using namespace std;

long long cc,t;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>cc>>t;
	while(t--){
		long long a=0,b=0,aa,bb,c=0,d=0,e=0,o=0,yj=0,ans=0,flag=0;
		cin>>aa>>bb;
		a=min(aa,bb);
		b=max(aa,bb);
		c=b-a; 
		if(c==1){
			ans=a*b;
			flag=1;
		}else if(b%a==0){
			ans=b;
			flag=2;
		}else if(a<c){
			d=c/a; 
			if(c%d==0) o=c/d;
			else o=c;
			yj=o-a;
			ans=yj+b;
			flag=3;
		}else{
			if(b%c==0) ans=b/c*a;
			else{
				d=a/c+1;
				e=b/c+1;
				ans=c*d*e;
			}
			flag=4;
		}
		cout<<ans<<endl;
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
