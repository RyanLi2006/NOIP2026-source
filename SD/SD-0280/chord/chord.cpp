#include<bits/stdc++.h>
using namespace std;
inline long long rd(){
	long long f=1,x=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-f;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return f*x;
}
inline void wt(long long x,int opt){
	char ch[85];
	int top=0;
	if(x<0)putchar('-'),x=-x;
	do{
		ch[++top]=x%10+'0';
		x/=10;
	}while(x);
	for(int i=top;i>=1;i--)putchar(ch[i]);
	if(opt==1)putchar(' ');
	if(opt==2)putchar('\n');
}
int c,t;
long long a,b;
long long f(long long x,long long y){
	if(!y)return x;
	return f(y,x%y);
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=rd();t=rd();
	while(t--){
		a=rd();b=rd();
		if(a==b){
			wt(a,2);
			continue;
		}
		if(a<b)swap(a,b);
		long long yuan=b;
		long long g=a-b;
		vector<long long>zhi;zhi.clear();
		long long x=g-(b%g);
		a+=x;b+=x;
		
		a-=g;b-=g;
	//	cout<<a<<":"<<b<<endl;
		for(long long i=1;i*i<=g;i++){
			if(g%i==0){
				zhi.push_back(i);
				if(i!=g/i)zhi.push_back(g/i);
			}
		}
		zhi.push_back(0);
		long long ans=0x3f3f3f3f3f3f3f3f;
		sort(zhi.begin(),zhi.end());
		for(auto to:zhi){
			if(b+to>=yuan){
				ans=min(ans,1ll*(a+to)*(b+to)/f(a+to,b+to));
			//	break;
			}
		}
		
		wt(ans,2);
	}
}
/*
5 23
6 24
9 27 ->27
18 36 ->36

13 22
22 13

g=9 x=9-4=5
9 18
18 27

900000001 999999991
900000010 1000000000
*/ 
