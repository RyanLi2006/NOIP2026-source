#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int x,int y){
	int r=x%y;
	while(r){
		x=y;
		y=r;
		r=x%y;
	}
	return y;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int op,T;
	cin>>op>>T;
	while(T--){
		int a,b,ans;
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b)swap(a,b);
		ans=a*b/gcd(a,b);
		int c=b-a;
		int d=0,x=0,res=0;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				//i
				d=i;
				x=d-a%d;
				res=(a+x)*(b+x)/gcd(b+x,a+x);
				ans=min(ans,res);
				//c/i
				d=c/i;
				x=d-a%d;
				res=(a+x)*(b+x)/gcd(b+x,a+x);
				ans=min(ans,res);
			}
		}
		cout<<ans<<"\n";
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
