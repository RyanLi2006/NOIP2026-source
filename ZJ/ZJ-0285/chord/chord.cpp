#include<bits/stdc++.h>
using namespace std;

long long c,a,a2,b,t,d,b2,add,ans;
long long gcd(long long x,long long y){
	if(x<y)swap(x,y);
	if(y==1LL){
		return 1LL;
	}
	if(y==0LL){
		return x;
	}
	return gcd(x%y,y);
}
void S(){
	cin>>a>>b;
	if(a<b)swap(a,b);
	ans=a*b/gcd(a,b);
	d=a-b;
	if(d==0){
		cout<<a<<endl;
		return;
	}
	for(long long i=1;i*i<=d;i++){
		if(d%i!=0)continue;
		long long I=i;
		if(b%I==0)b2=b;
		else b2=(b/I+1)*I;
		add=b2-b;
		a2=a+add;
		//cout<<b2<<" "<<a2<<endl;
		ans=min(ans,b2*a2/gcd(a2,b2));
		I=d/i;
		if(b%I==0)b2=b;
		else b2=(b/I+1)*I;
		add=b2-b;
		a2=a+add;
		//cout<<b2<<" "<<a+add<<endl;
		ans=min(ans,b2*a2/gcd(a2,b2));
	}
	cout<<ans<<endl;
}
int main(){
	//freopen("chord6.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)S();
}
/*
0 7
 5 11
 9 9
 8 3
 3 8
 4 13
 999999999 1000000000
 398999 1198999
 */