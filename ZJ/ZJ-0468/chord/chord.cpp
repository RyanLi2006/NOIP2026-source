#include<bits/stdc++.h>
#define int long long
using namespace std;
int zysfj(int x,int b){
	if(b*b<x){
		for(int i=b;i*i<=x;i++){
			if(x%i==0)return i;
		}
	}else{
		for(int i=x/b;i>=1;i--){
			if(x%i==0)return x/i;
		}
	}
	return x;
}
void solve(){
	int a,b;
	cin>>a>>b;
	if(a<b)swap(a,b);
	if(a%b==0){
		cout<<a<<endl;
		return;
	}
	int c=a-b;
	if(b<c){
		int nowb=zysfj(c,b);
		a+=nowb-b;
		cout<<a/__gcd(nowb,a)*nowb<<endl;
		return;
	}
	if(b>c){
		if(b%c==0){
			cout<<a/__gcd(b,a)*b<<endl;
			return;
		}
		int nowb=b/c+(b%c!=0);
		nowb*=c;
		a+=nowb-b;
		cout<<a/__gcd(nowb,a)*nowb<<endl;
		return;
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		solve();
	}
}
