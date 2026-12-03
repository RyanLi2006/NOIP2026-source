#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
//void solveA(){
//	while(t--){
//		int a,b;
//		cin>>a>>b;
//		cout<<a*b<<"\n";
//	}
//}
//void solveC(){
//	while(t--){
//		int a,b;
//		cin>>a>>b;
//		if(a>b)swap(a,b);
//		int p=b-a;
//		if(gcd(a,b)==p){
//			cout<<a*b/p<<"\n";
//			continue;
//		}
//		int ans1=a*b/gcd(a,b);
//		int x=p-a%p;
//		int ans2=(a+x)*(b+x)/p;
//		cout<<min(ans1,ans2)<<"\n";
//	}
//}
void solveB(){
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		int d=b-a;
		int ans=a*b/gcd(a,b);//?
		for(int i=1;i<=d/i;i++){
			if(d%i!=0)continue;
			int x=i-a%i;
			int tmp=(a+x)*(b+x)/i;
			ans=min(ans,tmp);
			x=(d/i)-a%(d/i);
			tmp=(a+x)*(b+x)/(d/i);
			ans=min(ans,tmp);
		}
		cout<<ans<<"\n"; 
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	solveB();
//	if(c>=10&&c<=12){//ok
//		solveA();
//	}
//	if(c>=16&&c<=18){//ok
//		solveC();
//	}
//	if(c>=13&&c<=15){//need check?
//		solveB();
//	}
	return 0;
}

