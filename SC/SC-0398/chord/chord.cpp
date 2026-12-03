#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,ma,ia,mma,iia,xa,s,x,d;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		d=0;
		s=1;
		cin>>a>>b;
		ma=max(a,b);
		ia=min(a,b);
		if(ma==ia){
			cout<<ma<<endl;
			continue;
		}
		for(int j=2;j<=ia;j++){
			while(ma%j==0&&ia%j==0){
				ma=ma/j;
				ia=ia/j;
				s=s*j;
			}
		}
		if(ma-ia==1){
			xa=ma*ia*s;
			cout<<xa<<endl;
			continue;
		}
		for(int j=0;j<ma;j++){
			if(ma%ia==0){
				x=ma*s;
				cout<<x<<endl;
				d=1;
				break;
			}
			ma=ma+1;
			ia=ia+1;
		}
		if(d==0){
			xa=ma*ia*s;
	    	cout<<xa<<endl;
		}
	}
	return 0;
}