#include<bits/stdc++.h>
using namespace std;

#define ll long long 
int c,t;
int a,b;

int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		ll ans=(ll)a*b/gcd(a,b);
		int x=a-b;
		for(int i=1;i*i<=x;i++){
			if(x%i==0){
				int B=(b+i-1)/i*i;
				int A=a+B-b;
				ll cur=(ll)A*B/gcd(A,B);
				ans=min(ans,cur);
				if(x/i==i)continue;
				int I=x/i;
				B=(b+I-1)/I*I;
				A=a+B-b;
				cur=(ll)A*B/gcd(A,B);
				ans=min(ans,cur);
			}
		}
		cout<<ans<<endl;
	}
	return 0;
} 
