#include <bits/stdc++.h>
#define int long long
using namespace std;
int x,c,ch,mi,T,a,b,i;
/*
int gcd(int a,int b){
	if(!b) return a;
	return gcd(b,a%b);
}*/
int js(int k){
	int A,B,cc;
	A=(a-1)/k+1;B=(b-1)/k+1;
	cc=(b-a)/k;
	A=max(A,B-cc);B=A+cc;
	return A*B*k;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL);cout.tie(NULL);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b) swap(a,b);
		ch=b-a;mi=1e18;
		for(int k=1;k<=sqrt(ch);k++) 
			if(ch%k==0){
				if(k*k==ch) mi=min(js(k),mi);
				else mi=min(js(k),min(js(ch/k),mi));
			}
		cout<<mi<<"\n";
	}
	return 0;
}
/*
big#Surprise@26
0 4
1 1
1000 1
4 13
999 1000
*/
