#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,n;
int gcd(int a,int b){
	while(a%b!=0){
		int c=a%b;
		a=b; b=c;
	}
	return b;
}
int isP(int a){
	for(int i=2;i*i<=a;i++){
		if(a%i==0) return 0;
	}
	return 1;
}
void solveB(int a,int b){
	int d=a-b,ans=a*b;
	for(int i=0;i<=d;i++){
		int p=a+i,q=b+i;
		ans=min(ans,p*q/gcd(p,q));
	}
	cout<<ans<<endl;
}
void solveC(int a,int b){
	int d=a-b,ans;
	if(d>=b) ans=a+d-b;
	else if(gcd(a,b)==d) ans=a*b/d;
	else {
		int k=b/d*d+d;
		a+=k,b+=k;
		ans=a*b/d;
	}
	cout<<ans<<endl;
}
void solve(int a,int b){
	int d=a-b,ans;
	if(d>=b){
		d=d/(d/b);
		ans=a+d-b;
	}else if(gcd(a,b)==d) ans=a*b/d;
	else {
		int k=b/d*d+d;
		ans=(a+k-b)*(b/d+1);
	}
	cout<<ans<<endl;
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>n;
	while(n--){
		int a,b;
		cin>>a>>b;
		if(a-b==1 || b-a==1 || a==1 || b==1) {
			cout<<a*b<<endl;
			continue;
		}
		if(b>a) swap(a,b); //a>b∫„≥…¡¢ 
		int d=a-b;
		if(d<=10000) solveB(a,b);
		else if(isP(d)==1) solveC(a,b);
		else solve(a,b);
	}
	return 0;
}
