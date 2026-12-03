#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a,int b){
	if(a%b==0){
		return b;
	}
	return gcd(b,a%b);
}
int fgcd(int a,int b){
	return a/gcd(a,b)*b;
}
int c;
void solve(){
	int a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	int c=b-a;
	if(c==0) {
		cout<<a<<endl;
		return;
	}
	if(a<c){
		int st=c/(c/a);
		if(st*(c/a)==c)
			if(st!=c){
				cout<<fgcd(st,st+c)<<endl;
				return;
			}
	}
	int f=a/c;
	if(c*f<a) f++;
	cout<<fgcd(c*f,c*(f+1))<<endl;
	return; 
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int _;
	cin>>c>>_;
	while(_--){
		solve();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
