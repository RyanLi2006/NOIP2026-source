#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e19+10,M=1e6+10;
int pr[M];
int c,t;
int gcd(int a,int b){
	while(b!=0){
		int t=b;
		b=a%t;
		a=t;
	}
	return a;
}
int lcm(int a,int b){
	return (a*b)/gcd(a,b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(int i=2;i<=M;i++){
		if(!pr[i]){
			for(int j=i*i;j<=M;j+=i)
				pr[j]=1;
		}
	}
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		int ta=max(a,b),tb=min(a,b);
		int tc=ta-tb;
		if(tc==0){
			cout<< ta << endl;
			continue;
		}
		else if(tc==1){
			cout<< ta*tb << endl;
			continue;
		}
		else if(!pr[tc]){
			int x=tc-(tb%tc);
			cout<< lcm(ta+x,tb+x)<< endl;
			continue;
		}
		int ans=N;
		for(int x=0;x<=tc-(tb%tc);x++)
			ans=min(lcm(ta+x,tb+x),ans);
		cout<< ans << endl;
	}
}

