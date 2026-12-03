#include<bits/stdc++.h>
using namespace std;
long long f(long long a,long long b){
	if(a-b<0) {long long temp;temp = a;a = b;b = temp;}
	long long x = a,y = b,z;//x>=y
	while(x%y!=0){
		z=x;
		x=y;
		y=z%y;
	}//最大公因数y 
	return a/y*b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chors.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int c,t;
	long long a,b;
	cin>>c>>t;
	long long ans[t];
	for(int tt = 0;tt<t;tt++){
		cin>>a>>b;
		if(a-b==-1 or a-b==1) {ans[tt] = a*b;continue;}
		if(a == b) {ans[tt] = a;continue;}
		if(a-b<0) {long long temp;temp = a;a = b;b = temp;}//a>=b
		if(a%b==0) {ans[tt] = a;continue;}
		long long cha = a-b;
		if(cha>b){
			long long z;
			for(z = cha/b;cha%z != 0;z--) ;
			ans[tt] = cha/z-b+a;
		}
		else{
			if(b%cha == 0) {ans[tt] = f(a,b);continue;}
			long long x = (b/cha+1)*cha-b;
			ans[tt] = f(a+x,b+x);
		}
	}
	for(int tt = 0;tt<t;tt++){
		cout<<ans[tt]<<endl;
	}
	return 0;
} 
