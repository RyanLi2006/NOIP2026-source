#include<bits/stdc++.h>
using namespace std;
#define int long long
#define v vector
inline int read(){
	char c=getchar();
	int x=0;bool b=1;
	while(c<'0'||c>'9')
	{if(c=='-')b=0;c=getchar();}
	while(c>='0'&&c<='9')
	x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return b?x:-x;
}
void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar((x%10)^48);
}
int c,n,m,i,x,y,t,l,r;
v<int>s,k;
bool b,a;
inline void Main(){//O(n*q)£¬ÆÚÍû45·Ö 
	n=read(),m=read();
	s=k=v<int>(n);
	for(int&i:s)i=read();
	for(int&i:k)i=read();
	while(m--){
		x=read(),y=read(),t=read();
		i=lower_bound(k.begin(),k.end(),y)-k.begin();
		if(i>=n){write(x);putchar(' ');continue;}
		t-=k[i]-y;y=i;l=y-1,r=y;b=1,a=0;while(t>=0){
			if(x>=s[y]){x+=s[y];a=0;if(b)r++;else l--;}
			else{b=!b;if(a)break;else a=1;} 
			if(b){if(r==n)break;t-=k[r]-k[y],y=r;}
			else{if(l==-1)break;t-=k[y]-k[l],y=l;}
		}
		write(x);putchar(' ');
	}
	putchar('\n');
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();int T=read();
	while(T--)Main();
	return 0;
}
