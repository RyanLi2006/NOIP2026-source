#include<bits/stdc++.h>
using namespace std;
bool z(long long x){
	if(x<2)return false;
	for(long long i=2;i*i<=x;i++)if(x%i==0)return false;
	return true;
}
long long g(long long x,long long y){
	if(x%y==0)return y;
	else return g(y,x%y);
}
long long a,b,c,mn=1999999999999999999;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		mn=1999999999999999999;
		cin>>a>>b;
		if(b<a){
			int x=a;
			a=b;
			b=x;
		}
		c=b-a;
		if(c==0)cout<<a<<endl;
		else if(c==1)cout<<a*b<<endl;
		else if(b%a==0)cout<<b<<endl;
		else if(z(c)){
			long long x;
			for(long long i=c;true;i+=c){
				if(i>=a){
					x=i-a;
					break;
				}
			}
			cout<<(a+x)*(b+x)/g(b+x,a+x)<<endl;
		}
		else{
			for(long long i=0;i<=c;i++){
				if(g(b+i,a+i)!=1){
					mn=min(mn,(a+i)*(b+i)/g(b+i,a+i));
				}
			}
			cout<<mn<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
