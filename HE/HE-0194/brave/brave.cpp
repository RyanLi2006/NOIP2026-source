#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll a[500005],x[500005];
bool flag[500005];

ll read(){
	ll f=1,k=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=k*10+c-'0';
		c=getchar();
	}
	return k*f;
}
void out(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x<10)putchar(x+'0');
	else{
		out(x/10);
		putchar(x%10+'0');
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll C,T,n,q,b,y,t,l,r,now,f;
	C=read();
	T=read();
	while(T--){
		n=read();
		q=read();
		x[0]=-2e9,x[n+1]=2e9;
		for(ll i=1;i<=n;i++)a[i]=read();
		for(ll i=1;i<=n;i++)x[i]=read();
		for(ll i=1;i<=q;i++){
			b=read();
			y=read();
			t=read();
			if(y>x[n]){
				out(b);
				putchar(' ');
				continue;
			}
			memset(flag,true,sizeof(flag));
			f=1;
			now=y;
			if(y<x[1]){
				l=0;
				r=1;
			}
			else if(y>x[n]){
				l=n;
				r=n+1;
			}
			else{
				for(int j=1;j<=n;j++){
					if(x[j]<y&&y<x[j+1]){
						l=j;
						r=j+1;
						break;
					}
				}
			}
			while(t>0){
				if(f==1){
					if(now==x[n]&&!flag[n])break;
					if(x[r]-now>t)break;
					t-=(x[r]-now);
					now=x[r];
					if(b>=a[r]){
						flag[r]=false;
						b+=a[r];
						r++;
						while(!flag[r])r++;
					}
					else{
						f=-1;
					}
				}
				else{
					if(now==x[1]&&!flag[1])break;
					if(now-x[l]>t)break;
					t-=(now-x[l]);
					now=x[l];
					if(b>=a[l]){
						flag[l]=false;
						b+=a[l];
						l--;
						while(!flag[r])l--;
					}
					else{
						f=1;
					}
				}
			}
			out(b);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
