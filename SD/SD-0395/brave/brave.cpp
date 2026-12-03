#include<bits/stdc++.h>
#define N 500010
#define int long long
using namespace std;
int read(){
	int x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch))x=x*10+ch-48,ch=getchar();
	return x*f;
}
int n,q,a[N],a1[N],x[N],s[N];
void write(int x){
	if(x<10)putchar(x+48);
	else write(x/10),putchar(x%10+48);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		n=read();q=read();
		for(int i=1;i<=n;i++)a[i]=read(),s[i]=s[i-1]+a[i],a1[i]=max(a[i]-s[i-1],a1[i-1]);
		for(int i=1;i<=n;i++)x[i]=read();
		x[n+1]=1e16;
		while(q--){
			int b=read(),y=read(),rest=read();
			if(c>=15&&c<=17){
				int pos=upper_bound(a1+1,a1+n+1,b)-a1-1;
				int pos1=upper_bound(x+1,x+n+1,y+rest)-x-1;
				b+=s[min(pos1,pos)];
				write(b);putchar(' ');
				continue;
			}
			int p=lower_bound(x+1,x+n+1,y)-x,l=p,r=p-1,d=1;
			if(p>n){printf("%lld ",b);continue;}
			if(a[p]<=b&&x[p]-y<=rest)b+=a[p],r=p,rest-=x[p]-y;
			else{
				rest-=x[p]-y;
				if(p>1&&a[p-1]<=b&&x[p]-x[p-1]<=rest)b+=a[p-1],l=p-1,d=0,rest-=x[p]-x[p-1];
				else{printf("%lld ",b);continue;}
			}
			while(rest){
				if(l>1&&r<n&&a[l-1]>b&&a[r+1]>b)break;
				if(d){
					if(r>=n||x[r+1]-x[r]>rest)break;
					rest-=x[r+1]-x[r];
					if(b>=a[r+1])b+=a[r+1],r++;
					else rest-=x[r+1]-x[l],d^=1;
				}else{
					if(l<=1||x[l]-x[l-1]>rest)break;
					rest-=x[l]-x[l-1];
					if(b>=a[l-1])b+=a[l-1],l--;
					else rest-=x[r]-x[l-1],d^=1;
				}
			}
			//printf("%lld ",b);
			write(b);putchar(' ');
		}
		puts("");
	}
	return 0;
}
/*
0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000
*/
/*
Bitaro the Brave
*/
