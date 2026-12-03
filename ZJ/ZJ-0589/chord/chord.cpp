#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N=2e6+10;

bool START;
int c,t;
bool END;

int gcd(int a,int b){
	return a%b==0 ? b : gcd(b,a%b);
}

int check(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0) return 0;
	}
	return 1;
}

void solve(){
	int a,b; cin>>a>>b;
	if(a>b) swap(a,b);
//	int x=0;
//	while(b%a!=0){
//		a++; b++;
//		x++;
//	}
//	cout<<b<<"\n";
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	if(b%a==0){
		cout<<b<<"\n";
		return;
	}
	int need=b-a;
	if(need==1){
		cout<<a*b<<"\n";
		return;
	}
	if(need<a){
		if(b%need==0){
			cout<<min(a*b/need,a*b)<<"\n";
			return;
		}
		int minx=a*b/gcd(a,b);
		for(int i=1;i<=need;i++){
			if((b+i)%need==0){
				minx=min(minx,(a+i)*(b+i)/need);
			}
		}
		cout<<minx<<"\n";
		return;
	}
	if(check(need)==1){
		cout<<b+need-a<<"\n";
		return;
	}else{
		int minx=a*b/gcd(a,b);
		for(int i=1;i<=need;i++){
			if((b+i)%(a+i)==0)
				minx=min(minx,b+i);
		}
		cout<<minx<<"\n";
		return;
	}
//	if(need==1){
//		cout<<a*b<<"\n";
//		return;
//	}
//	cout<<b+need-a<<"\n";
	return;
}

signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
//	cout<<"[Memory]: "<<(&START-&END)/1024/1024<<"\n";
	return 0;
}
/*
0 3
1000000000 1
398999 1198999
900000001 999999991

1000000000
1200000
10999998900
*/
