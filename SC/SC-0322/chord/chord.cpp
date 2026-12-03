#include<bits/stdc++.h>
using namespace std;
long long int c,t,x,y; 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>x>>y;
		long long int q,a;
		long long int b;
		q=(max(x,y)-min(x,y));
		if(q==0||q%min(x,y)==0){
			cout<<max(x,y)<<endl;
		}else{
			a=min(x,y)/q+1;
			if(min(x,y)%q==0){
				a--;
			}
			b=(max(x,y)+a*q-min(x,y))*a;
			if(min(x,y)/q==0){
				if((q%min(x,y))%(q/min(x,y))==0){
					cout<<max(x,y)+((q%min(x,y))/(q/min(x,y)))<<endl;
				}else{
					cout<<b<<endl;
				}
			}else{
				cout<<b<<endl;
			}
		}
	}
	return 0;
} 