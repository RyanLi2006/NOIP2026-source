#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,d;
int ans;
int gcd(int x,int y){
	if(!y)return x;
	return gcd(y,x%y);
}
int lcm(int x,int y){
	return x/gcd(x,y)*y;
}
void sol(int nd){
	int x=-a%nd;
	if(x<0)x+=nd;
	ans=min(ans,(a+x)/nd*(b+x));
}
void work(){
	cin>>a>>b;
	if(a<b)swap(a,b);
	d=a-b;
	ans=lcm(a,b);
	for(int i=1;i*i<=d;i++){
		if(d%i==0){
			sol(i);
			sol(d/i);
		}
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int cid;
	cin>>cid;
	int t;
	cin>>t;
	while(t--){
		work();
	}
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
