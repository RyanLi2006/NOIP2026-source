#include<bits/stdc++.h>
using namespace std;
int c,n;
bool pdzs(long long x){
	long long k=32000;
	if(x<0)x=-x;
	for(int i=2;i<=min(x,k);i++){
		if(x%i==0){
			return 0;
		}
	}
	return 1;
} 
void bl(long long a,long long b){
	if(a<b){
		long long ls=a;
		a=b,b=ls;
	}//a>b
	long long maxn=a;
	for(int x=0;x<=maxn;x++){
		if((a+x)%(b+x)==0){
			cout<<a+x<<"\n";
			return;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>n;
	for(int i=1;i<=n;i++){
		long long a,b;
		cin>>a>>b;
		if(a-b==1||a-b==-1){
			cout<<a*b<<"\n";
		}else if(a==b){
			cout<<a<<"\n";
		}else if(a==1){
			cout<<b<<"\n";
		}else if(b==1){
			cout<<a<<"\n";
		}else if(pdzs(a-b)){
			if(a-b<0){
				a=-a,b=-b;
			}
			cout<<2*(a-b)<<"\n";
		}else{
			bl(a,b);
		}
	}
	return 0;
}