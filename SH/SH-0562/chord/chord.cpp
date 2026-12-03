#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
ll c,t,a,b,ans,z;
ll gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
ll f(int x,int y){
	return 1LL*x/gcd(x,y)*y;
}
void solve1(){
	
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(b-a==1){
		cout<<a*b<<endl;
		return ;
	}
	if(a==b){
		cout<<a<<endl;
		return ;
	}
//	cout<<b-a<<' ';
	if(a>=b-a){
		z=(a/(b-a)+((a%(b-a))?1:0))*(b-a)-a;
		ans=f(a+z,b+z);
		cout<<ans<<endl;
		return ;
	}
	
	ans=f(a,b);
//	cout<<b-a<<' ';
	for(int i=1;i<=b-a;i++){
		ans=min(ans,f(a+i,b+i));
	}
	cout<<ans<<endl;
}
void solve2(){
	
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(b-a==1){
		cout<<a*b<<endl;
		return ;
	}
	if(a==b){
		cout<<a<<endl;
		return ;
	}
//	cout<<b-a<<' ';
	if(a<b-a){
		z=b-a-a;
	}
	else{
//		cout<<a;
		z=(a/(b-a)+((a%(b-a))?1:0))*(b-a)-a;
	}
	ans=f(a+z,b+z);
//	ans=f(a,b);
//	cout<<b-a<<' ';
//	for(int i=1;i<=b-a;i++){
//		ll k=f(a+i,b+i);
//		if(k<ans){
//			ans=k;
//			z=i;
//		}
//		if(gcd(ans,(b-a))%(b-a)==0){
//			cout<<i<<' ';
//			break;
//		}
//	}
	cout<<ans<<endl;
}
int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		if(c<=15)solve1();
		else solve2();
	}
	
	return 0;
}
