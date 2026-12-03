#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){int f=1,x=0;char ch=getchar();while(ch<48||ch>57){if(ch=='-')f=-1;ch=getchar();}while(ch>=48&&ch<=57){x=(x<<3ll)+(x<<1ll)+(ch^48);ch=getchar();}return f*x;}
void write(int x){if(x<0){putchar('-');write(-x);}else if(x<10){putchar(x^48);}else{write(x/10);putchar((x%10)^48);}}
void writes(int x){write(x);putchar(' ');}
void writel(int x){write(x);puts("");}
int gcd(int a,int b){
	if(!b)return a;
	return gcd(b,a%b);
}
vector<int> solve(int x){
	vector<int>fac;
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			fac.push_back(i);
			if(i*i!=x)fac.push_back(x/i);
		}
	}
	return fac;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	c=read(),T=read();
//	cin>>c>>T;
	
	for(int x,y;T--;){
		x=read(),y=read();
//		cin>>x>>y;
		if(y%x==0||x%y==0){
			writel(max(x,y));
//			cout<<max(x,y)<<'\n';
			continue;
		}
		vector<int>fac=solve(abs(x-y));
//		for(int v:fac){
//			cout<<v<<' ';
//		}
//		cout<<'\n';
		sort(fac.begin(),fac.end());
		int minn=x*y;
		for(int v:fac){
			int dx=((x+v-1)/v),dy=((y+v-1)/v);
//			cout<<v<<' '<<dx<<' '<<dy<<'\n';
			int res=(dy/gcd(dx,dy)*dx*v);
			minn=min(res,minn);
		}
		writel(minn);
	}
}