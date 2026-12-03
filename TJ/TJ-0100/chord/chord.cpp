#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,k,ans;
ll gcd(int x,int y){
	if(x%y==0) return y;
	else return gcd(y,x%y);
}
ll solve0(){
	ans=1e18;
	while(k--){
		ans=min(ans,a*b/gcd(a,b));
		a++,b++;
	}
	return ans;
}
ll solveA(){
	return a*b;
}
ll solveC(){
	return ceil(a*1.0/k)*ceil(b*1.0/k)*k;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		k=abs(a-b);
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		if(c>=10&&c<=12){
			cout<<solveA()<<endl;
		}
		else if(c>=16&&c<=18){
			cout<<solveC()<<endl;
		}
		else{
			cout<<solve0()<<endl;
		}
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
1 4
1 1
1000 1
4 13
999 1000
*/
/*
16 4
3 8
8 3
4 11
63 1000000000
*/
