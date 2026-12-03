#include<bits/stdc++.h>
using namespace std;
int c,T;
long long a,b,q,ma,mi,jia;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		jia=0;
		cin>>a>>b;
		ma=max(a,b);
		mi=min(a,b);
		if(ma==mi){
			cout<<ma<<"\n";
			continue;
		}
		if(mi==1){
			cout<<ma<<"\n";
			continue;
		}
		if(ma%2==0&&mi%2==0){
			cout<<(ma/2)*mi<<"\n";
			continue;
		}
		q=ma-mi;
		if(q==1){
			cout<<ma*mi<<"\n";
			continue;
		}
		else{
			if(mi<q){
				long long bb=(q/mi);
				for(int i=2;i<=bb;i++){
					if(q%i==0){
						q=q/i;
						break;
					}
				}
				jia=q-mi;
			}
			else{
				jia=(mi/q+1)*q-mi;
			}
		}
		cout<<(ma+jia)*(mi+jia)/q<<"\n";
	}
	
}
