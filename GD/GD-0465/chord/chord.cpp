#include<bits/stdc++.h>
using namespace std;
#define int long long

int gcd(int x,int y){
	return y==0?x:gcd(y,x%y);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		int c=b-a;
		int now=sqrt(c);
		int k=a*b/gcd(b,a);
		for(int u=1;u<=now;u++){
			if(c%u==0){
				int na=((a+u-1)/u)*u;
				int nb=na+c;
				int nk=na*nb/u;
				k=min(nk,k);
				int nu=c/u;
				if(nu!=u){
					na=((a+nu-1)/nu)*nu;
					nb=na+c;
					nk=na*nb/nu;
					k=min(nk,k);
				}
			}
		}
		cout<<k<<'\n';
	}
	return 0;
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
0 4
1 1
1000 1
4 13
999 1000
*/
