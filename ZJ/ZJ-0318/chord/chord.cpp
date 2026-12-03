#include<bits/stdc++.h>
#ifdef hyk0YF0Gamer
#include<bits\stdc++.h>
#endif
#define froepen freopen
#define frepoen freopen
#define feropen freopen
using namespace std;
#define int long long
int min(int a,int b){return a<b?a:b;}
int a,b,c,t;
int x;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int lcm(int a,int b){
	return a/(gcd(a,b))*b;
}
int solve(int i){
	int A=(a+i-1)/i*i,B=(b+i-1)/i*i;
	return lcm(A,B);
}
signed main(){
	#ifdef hyk0YF0Gamer
	freopen("test.in","r",stdin);
	freopen("test.out","w",stdout);
	#endif
	#ifndef hyk0YF0Gamer
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	#endif
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		x=a-b;
		int ans=lcm(a,b);
		for(int i=1;i*i<=x;i++){
			if(x%i==0){
				ans=min(ans,solve(i));
				ans=min(ans,solve(x/i));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
hwem eeh2
*/