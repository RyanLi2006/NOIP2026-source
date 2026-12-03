#include<iostream>
#include<cstdio>
#include<cstring>
#include<cmath>
#include<algorithm>
#include<climits>
#define int long long
#define pii pair<int,int>
using namespace std;
inline int read(){
	int s=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		s=(s<<3)+(s<<1)+(ch&15);
		ch=getchar();
	}
	return s*f;
}
int c,t;
inline bool isprime(int x){
	if(x<2) return false;
	for(int i=2;i*i<=x;i++){
		if(x%i==0) return false;
	}
	return true;
}
inline int lcm(int a,int b){
	int g=__gcd(a,b);
	if(g==1) return a*b;
	else{
		int ans=lcm(a/g,b/g);
		return ans*g;
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		int a=read(),b=read();
		if(a>b) swap(a,b);
		if(a==b){cout<<a<<"\n";continue;}
		if((b-a)==1){cout<<a*b<<"\n";continue;}
		if(a==1){cout<<b<<"\n";continue;}
		int c=b-a;
		if(isprime(c)){
//			for(int i=){
//				int na=a+i,nb=b+i;
//				int g=__gcd(na,nb);
//				if(g==max(na,nb)){cout<<g<<"\n";break;}
//			}
			cout<<c*2<<"\n";
			continue;
		}
		else{
//			cout<<c<<"\n";
			int g=__gcd(a,b);
			int na=a/g,nb=b/g;
			int nc=nb-na;
//			cout<<na<<" "<<nb<<" "<<nc<<"\n";
			if(nc==1){cout<<na*nb*g<<"\n";continue;}
			else{
				int minn=LONG_LONG_MAX;
				for(int i=1;i<=b+c;i++){
					na=a+i,nb=b+i;
					minn=min(minn,lcm(na,nb));
//					cout<<minn<<" ";
				}
				cout<<minn<<"\n";
//				cout<<nc*2<<"\n";
			}
		}
	}
//	cout<<isprime(195-92);
	return 0;
}
/*
1 1
398999 1198999

90
*/
