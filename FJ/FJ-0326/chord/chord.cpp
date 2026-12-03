#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	long long x,y,mi=9223372036854775807;
	cin>>C>>T;
	while(T--){
		mi=9223372036854775807;
		cin>>x>>y;
		if(x>y)swap(x,y);
		if(x==1||y==1||y-x==1)cout<<x*y<<endl;
		else if(__gcd(x,y)==y||x==y)cout<<x<<endl;
		else{
			int f=1;
			for(long long i=2;i*i<=y-x;i++)if((y-x)%i==0)f=0;
			if(f||x>(y-x)){
				long long ans=x/(y-x);
				if(x%(y-x)!=0)ans++;
				cout<<(y-x)*(ans+1)*ans<<endl;
			}else{
				for(int i=1;i<=y-x;i++){
					mi=min(mi,x*y/(__gcd(x,y)));
					x++,y++;
				}cout<<mi<<endl;
			}	
		}
	} 
	return 0;
} 
