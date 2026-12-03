#include<bits/stdc++.h>
using namespace std;

int c,t;
long long A,B,Ans;
__int128 a,b,d,ans; 

void read(){
	cin>>A>>B;
	a=A;
	b=B;
	ans=LONG_LONG_MAX;
	return;
}

void work(int x){
	__int128 p=x-a%x;
	if(a%x==0)
		p=0;
	ans=min(ans,(a*b+(a+b)*p+p*p)/x);
	return;
}

void solve(){
	d=abs(a-b);
	if(d==0){
		Ans=a;
		return;
	}
	for(int i=1;i*i<=d;i++)
		if(d%i==0){
			work(i);
			work(d/i);
		}
	Ans=ans;
	return;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		read();
		solve();
		cout<<Ans<<"\n";
	}
	return 0;
}
