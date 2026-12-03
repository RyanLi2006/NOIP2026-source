#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

const int maxn=1e9+10; 

int a,b,minn=1e9;
int q,t;
int math[maxn];
int gcd(int x,int y){
	int z=x%y;
	if(y%z==0) {
		x=x/z;
		y=y/z; 
	}
	return x*y*z;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>q>>t;
	while(t){
	t--;
	cin>>a>>b;
	int c=max(a,b);
	int d=min(a,b);
	if(c-d==1) cout<<c*d;
	else if(!(c%min(a,b))) cout<<c<<endl;
	else {
	for(int i=2;i<=sqrt(c);i++){
		if(a%i==b%i) {
			minn =min(minn,i-a%i); 
		} 
	}
	a+=minn;
	b+=minn;
	c=max(a,b);
	d=min(a,b);
	int e=c%d;
	if(!e )cout<<c<<endl;
	else if(!(d%(d-e))) cout<<c*d;
	else cout<<gcd(c,d);
	}
	
	}
	return 0;
}
