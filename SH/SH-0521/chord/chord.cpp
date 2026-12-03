#include<bits/stdc++.h>
using namespace std;
long long c,t,x,y;
long long lcm(long long x,long long y){
	return x/__gcd(x,y)*y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		if(x<y)	swap(x,y);//保证x更大，后续无需abs 
		if(x-y==1){
			cout<<x*y<<"\n";
			continue;
		}
		if(x%y==0){
			cout<<x<<"\n";
			continue;
		}
		long long z=x-y;
		if(z<y){//x=选取x后第一个z的倍数 
			if(x%z==0)
				cout<<lcm(x,y)<<"\n";
			else{
				long long mov=(x/z+1)*z-x;
				x+=mov;y+=mov;
				cout<<lcm(x,y)<<"\n";
			}
		}
		else{//y=选取y后第一个z的因数 
			long long mov=z;
			for(int i=2;i*i<=z;++i){
				if(z/i<y)	break;
				if(z%i==0) mov=z/i; 
			}
			x+=mov-y;
			y=mov;
			cout<<lcm(x,y)<<"\n"; 
		}
	}
	return 0;
} 
