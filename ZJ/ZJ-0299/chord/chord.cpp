#include<bits/stdc++.h>
using namespace std;
#define int long long 
void sol(){
	int a,b,mi;
	cin >>a>>b;
	if(b>a)swap(a,b);
	mi=a-b;
	if(mi>b){
		int k=mi/b;
		if(mi%k==0)mi/=k;
	}else{
		int k=b/mi+(b%mi!=0?1:0);
		mi*=k;
	}
	mi=mi-b;
	if(mi>0)b+=mi,a+=mi;
	mi=a*b/__gcd(a,b);
	cout<<mi<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t=1;
	cin >>c>>t;
	while(t--)sol();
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
*/