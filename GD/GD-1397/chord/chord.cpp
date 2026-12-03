#include<bits/stdc++.h>
#define int long long
using namespace std;
int tid,T,a,b;
int gcd(int a,int b){
	if(a>b) swap(a,b);
	int c;
	while(b>0)
	{
		c=a;
		a=b;
		b=c%b;
	}
	return a;
}
void solve(){
	cin>>a>>b;
	int b2=b*2;
	if(a>b) swap(a,b);
	int G,M,cha;
	G=gcd(a,b);
	M=(a/G)*b;
	
	while(b<=M)
	{
		a++;
		b++;
		M=min(M,(a/gcd(a,b)*b));
	}
	cout<<M<<'\n';
}
signed main(){
	
	freopen("chord.in","r",stdin) , freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0) , cout.tie(0);
	
	
	cin>>tid>>T;
	while(T--) solve();
	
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

*/



/*1st AA but TLE

#include<bits/stdc++.h>
#define int long long
using namespace std;
int tid,T,a,b;
int gcd(int a,int b){
	if(a>b) swap(a,b);
	int c;
	while(b>0)
	{
		c=a;
		a=b;
		b=c%b;
	}
	return a;
}
void solve(){
	cin>>a>>b;
	int b2=b*2;
	if(a>b) swap(a,b);
	int G,M,cha;
	G=gcd(a,b);
	M=(a/G)*b;
	
	while(b<=M)
	{
		a++;
		b++;
		M=min(M,(a/gcd(a,b)*b));
	}
	cout<<M<<'\n';
}
signed main(){
	
	freopen("chord.in","r",stdin) , freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0) , cout.tie(0);
	
	
	cin>>tid>>T;
	while(T--) solve();
	
	return 0;
}

*/

/*1st RAW
#include<bits/stdc++.h>
#define int long long
using namespace std;
int tid,T,a,b;
int gcd(int a,int b){
	if(a>b) swap(a,b);
	int c;
	while(b>0)
	{
		c=a;
		a=b;
		b=c%b;
	}
	return a;
}
void solve(){
	cin>>a>>b;
	int b2=b*2;
	if(a>b) swap(a,b);
	int G,M,cha;
	G=gcd(a,b);
	M=(a/G)*b;
	
	while(b<=M)
	{
		a++;
		b++;
		M=min(M,(a/gcd(a,b)*b));
	}
	
//	//cout<<M<<'\n';
//	cha=b-a;
//	if(cha<a) cha=b*2-a;
//	if(M==b||cha<a)
//	{
//		cout<<"*";
//		cout<<M<<'\n';
//		return;
//	}
//	int add;
//	//baoli find Add
//	for(int i=a;i<=cha;i++)
//	{
//		if(cha%i==0)
//		{
//			add=i-a;
//			break;
//		}
//	}
//	//
//	
//	a+=add , b+=add;
//	cout<<min(M,(a/gcd(a,b))*b)<<'\n';
	cout<<M<<'\n';
}
signed main(){
	
	freopen("chord.in","r",stdin) , freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0) , cout.tie(0);
	
	
	cin>>tid>>T;
	while(T--) solve();
	
	return 0;
}
*/

/*2nd 1-9ok 10-20TLE RAW
#include<bits/stdc++.h>
#define int long long
using namespace std;
int tid,T,a,b;
int gcd(int a,int b){
	if(a>b) swap(a,b);
	int c;
	while(b>0)
	{
		c=a;
		a=b;
		b=c%b;
	}
	return a;
}
void solve9(){
	cin>>a>>b;
	int b2=b*2;
	if(a>b) swap(a,b);
	int G,M,cha;
	G=gcd(a,b);
	M=(a/G)*b;
	
	while(b<=M)
	{
		a++;
		b++;
		M=min(M,(a/gcd(a,b)*b));
	}
	cout<<M<<'\n';
}
void solve20(){
	cin>>a>>b;
	int b2=b;
	if(a>b) swap(a,b);
	int G,M,cha;
	G=gcd(a,b);
	M=(a/G)*b;
	
	for(int i=1;i<=M;i++)
	{
		a++;
		b++;
		cout<<(a/gcd(a,b)*b)<<'\n';
	}
	a-=M,b-=M;
	
	while(b-b2<=b2/2)
	{
		a++;
		b++;
		M=min(M,(a/gcd(a,b)*b));
	}
	
//	//cout<<M<<'\n';
//	cha=b-a;
//	if(cha<a) cha=b*2-a;
//	if(M==b||cha<a)
//	{
//		cout<<"*";
//		cout<<M<<'\n';
//		return;
//	}
//	int add;
//	//baoli find Add
//	for(int i=a;i<=cha;i++)
//	{
//		if(cha%i==0)
//		{
//			add=i-a;
//			break;
//		}
//	}
//	//
//	
//	a+=add , b+=add;
//	cout<<min(M,(a/gcd(a,b))*b)<<'\n';
	cout<<M<<'\n';
}
signed main(){
	
	freopen("chord.in","r",stdin) , freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0) , cout.tie(0);
	
	
	cin>>tid>>T;
	if(tid>9) while(T--) solve20();
	else while(T--) solve9();
	
	return 0;
}
*/
