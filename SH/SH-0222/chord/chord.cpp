#include<bits/stdc++.h>
using namespace std;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int tt=1;tt<=t;tt++){
		long long aa,bb;
		cin>>aa>>bb;
		long long a,b;
		a=min(aa,bb);
		b=max(aa,bb);
		long long c=b-a;
		if(c==0){
			cout<<a<<endl;
			continue;
		}
		if(a>=c){
			long long d=a/c;
			if(d*c!=a)	d++;
			cout<<d*(d+1)*c<<endl;
		}
		else{
			long long d=c/a;		
			long long tmp=-1;
			for(int q=a;q*q<=c;q++){
				if(c/q*q==c){
					tmp=q;
					break;
				}
			}
			if(tmp!=-1){
				cout<<tmp+c<<endl;
				continue;
			}
			for(;d>=1;d--){
				if(c/d*d==c)	break;
			}
			a=c/d;
			cout<<a+c<<endl;
		}
	}
	return 0;
}

