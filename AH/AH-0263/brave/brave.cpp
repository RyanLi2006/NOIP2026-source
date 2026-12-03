#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
long long a[N],x[N];
struct que{
	int id;
	int attack;
	bool is;
}s[N];
int read(){
	int s=0,f=1;char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		s=(s<<3)+(s<<1)+ch-'0';
		ch=getchar();
	}
	return s*f;
}
inline void write(int x){
	if(x<0)x=-x,putchar('-');
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
long long _min(long a,long b)
{
	if(a<=b)return a;
	return b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(s,0,sizeof(s));
		int n=read(),q=read();
		int minx=INT_MAX;
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++){
			x[i]=read();
			minx=_min(minx,x[i]);
		}
		for(int i=1;i<=n;i++){
			x[i]+=abs(minx);
		}
		for(int i=1;i<=n;i++){
			s[x[i]].id=x[i];
			s[x[i]].attack=a[i];
			s[x[i]].is=1;
		} 
		for(int i=1;i<=N;i++)s[i].id=i;
		while(q--){
			int b=read(),y=read(),r=read();
			y+=abs(minx);
			for(int i=1,pos=1;i<=r;i++){
				if(pos==0)y--;
				else y++;
				if(s[y].is==1){
					if(b>=s[y].attack)b+=s[y].attack,s[y].is=0,s[y].attack=0;
					if(b<s[y].attack){
						if(pos==1)pos=0;
						else pos=1;
					}
				}
			}
			write(b);
			putchar(32);
		}
		putchar(10);
	}
	return 0;
}
