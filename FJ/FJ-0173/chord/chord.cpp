#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=1e18+7;

int read(){
	int x=0,f=1;
	char gc=getchar();
	while(gc<'0' || gc>'9'){
		if(gc=='-') f=-1;
		gc=getchar();
	}
	while(gc>='0' && gc<='9'){
		x=x*10+(gc-'0');
		gc=getchar();
	}
	return x*f;
}


int gcd(int A,int B){
	if(B==0) return A;
	return gcd(B,A%B);
}

int a,b,ans,cha,p;

void solve(){
	ans=INF;
	a=read();b=read();
	if(b>a) swap(a,b);
	if(a==b || a%b==0){
		cout<<a<<"\n";
		return ;
	}
	cha=a-b;
	if(b>cha){
		if(b%(a-b)==0){
			cout<<a*b<<"\n";
		}
		else{
			cout<<cha+cha*((int)(b/cha)+1)<<"\n";
		}
		return ;
	}
	else{
		for(int i=a/b-1;i>=1;i--){
			if(cha%i==0){
				cout<<cha+cha/i<<"\n";
				return;
			}
		}
	}
	return ;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),T=read();
	while(T--) solve();
	return 0;
}

