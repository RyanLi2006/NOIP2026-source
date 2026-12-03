#include <bits/stdc++.h>
using namespace std;
long long ans,c,t,a,b,ajb,p,k1,k2,m;
long long gys(long long x,long long y){
	long long te;
	while(y){
		te=y;
		y=x%y;
		x=te;
	}
	//cout<<"gys"<<x<<endl;
	return x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		k1=min(a,b);
		k2=max(a,b);
		a=k1;
		b=k2;
		ajb=b-a;
		if (b%a==0){
			cout<<b<<endl;
			continue;
		}
		p=-1;
		for(long long i=1;i*i<=ajb&&(a*i<=ajb);i++){
			if(ajb%i==0){
				p=ajb/i;
			}
		}
		//cout<<ajb<<endl<<p<<endl<<ajb/p<<endl;
		if(p!=-1){
			b+=p-a;
			a=p;
			m=gys(a,b);
			ans=(b/m)*a;
			//cout<<a<<"!"<<b<<endl;
		}else{
			m=gys(a,b);
			ans=(b/m)*a;
			//cout<<ans<<endl;
			if(a%ajb!=0){
				for(long long i=a/ajb+1;i*ajb<=b;i++){
					m=gys(i*ajb,b+(i*ajb-a));
					ans=min(ans,((b+(i*ajb-a))/m)*i*ajb);
					//!test
					//cout<<i*ajb<<" "<<b+(i*ajb-a)<<" "<<m<<" "<<ans<<endl;
				}
			}
			
		}
		
		cout<<ans<<endl;
	}
	
	return 0;
}
