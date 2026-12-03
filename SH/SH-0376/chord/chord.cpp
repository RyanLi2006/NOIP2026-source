#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b;
int gcd(int a,int b){
	if(b%a==0) return a;
	return gcd(b%a,a);
}
void Main(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b){
		cout<<a<<endl;
		return;
	}
	int cha=b-a;
	if(a>=cha){
		int x=0;
		if(a%cha!=0)
			x=cha-a%cha;
		cout<<(a+x)*(b+x)/gcd(a+x,b+x)<<endl;
		return;
	}//a<cha
	if(cha%a==0){
		cout<<a*b/gcd(a,b)<<endl;
		return;
	}
	int res=cha;
	for(int i=1;i<=sqrt(cha)+0.5;i++){
		if(cha%i!=0) continue;
		int x=cha/i;
		if(a<=i) {
			res=i;break; 
		}else if(a<=x) res=x;
		else if(a>x) break;
	}
	cout<<res+cha<<endl; 
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		Main();
	}
	
}
