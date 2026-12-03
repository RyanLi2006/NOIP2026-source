#include<bits/stdc++.h>
using namespace std;

#define ll long long
const int N=5e5+10;
int c,t;
int n,q;
int y;
ll r,b;
int a[N],x[N];

inline int read(){
	int x=0,neg=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')neg=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return neg*x;
}

inline ll lread(){
	ll x=0,neg=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')neg=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return neg*x;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		while(q--){
			b=lread(),y=read(),r=lread();
			int pos=lower_bound(x+1,x+1+n,y)-x;
			int mx=pos,mn=pos-1;
			int dir=1;
			int fail=0;
			ll t=0;
			while(true){
				int ne;
				if(dir==1)ne=mx;
				else ne=mn;
				if(ne<1||ne>n)break;
				t+=abs(x[ne]-y);
				y=x[ne];
				if(t>r)break;
				if(a[ne]<=b){
					fail=0;
					b+=a[ne];
					if(dir==1)mx++;
					else mn--;
				}
				else{
					if(++fail==2)break;
					dir=(1-dir);
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
		for(int i=1;i<=n;i++)a[i]=x[i]=0;
	}
	return 0;
}
