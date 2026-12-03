#include<bits/stdc++.h>
#define int long long 
using namespace std;
int c,t,a,b,x,p[3000000],q=0,ans=1e18,num1,num2,gnum=0;
int gcd(int l,int r){
	if(r==0) return l;
	else return gcd(r,l%r);
}
void fenjie(int num){
	q=0;
	for(int i=1;i*i<=num;i++){
		if(num%i!=0) continue;
		p[++q]=i;
		p[++q]=num/i;
	}
	return ;
}
void sol(){
	ans=1e18;
	for(int i=1;i<=q;i++){
		num1=a%p[i];
		num2=(p[i]-num1)%p[i];
		gnum=gcd(a+num2,b+num2);
		ans=min(ans,(a+num2)*(b+num2)/gnum);
	}
	cout<<ans<<"\n";
	return ;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		x=a-b;
		if(x==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(x==0){
			cout<<a<<"\n";
			continue;
		}
		fenjie(x);
		sol();
	}
	return 0;
}