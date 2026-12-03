#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		int c=a-b;
		if(c==1){
			cout<<a*b<<"\n";
			continue;
		}
		int k=__gcd(a,b);
		if(a%c==0&&b%c==0){
			cout<<a/k*b/k*k<<"\n";
			continue;
		}
		int aa=a,bb=b;
		int s=a%b,p;
		int ac=a/c,bc=b/c;
		if(a%c!=0&&b%c!=0){
			ac++,bc++;
			aa=ac*c,bb=bc*c;
		}
		k=__gcd(aa,bb);
		int ans1=aa/k*bb/k*k;
///////////////////////////////////////////////////
		if(__gcd(s,c)!=1){
			p=__gcd(s,c);
			c/=p;
		}
		int ace=a/c,bce=b/c;
		if(a%c!=0&&b%c!=0){
			ace++,bce++;
			a=ace*c,b=bce*c;
		}
		k=__gcd(a,b);
		int ans2=a/k*b/k*k;
//		cout<<c<<" "<<p<<"\n";
//		for(int i=1;i;i++){
//			int h=__gcd(a+i,b+i);
//			if((a+i)/h*(b+i)/h*h==10999998900){
//				cout<<i;
//				break;
//			}
//		}
		cout<<min(ans1,ans2)<<"\n";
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

0 1
900000001 999999991
999999900 
*/
