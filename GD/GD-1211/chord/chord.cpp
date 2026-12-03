#include<iostream> 
#include<vector>
#include<cmath>
#include<cstdio>
#define int long long

using namespace std;

int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}

int lcm(int a,int b){
	return a*b/gcd(a,b);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		int c=a-b,ans=lcm(a,b);
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				int g=i;
				int lb=(b/g+1)*g,d=lb-b;
				if((a+d)%g==0){
					ans=min(ans,lcm(a+d,b+d));
				}
				
				
				g=c/i;
				lb=(b/g+1)*g,d=lb-b;
				if((a+d)%g==0){
					ans=min(ans,lcm(a+d,b+d));
				} 	
			}
		}
		cout<<ans<<endl;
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
1 2
2 1
46341 46342
1000000000 999999999


*/
