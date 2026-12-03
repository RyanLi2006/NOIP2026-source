#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+ch-48;
		ch=getchar();
	}
	return x*f;
}
const int N=5e5+10;
int bhc,n,q,b,y,r,cnt,hd,tl,dir;
int x[N],a[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	bhc=read();
	for(int T=read();T;T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)x[i]=read();
		x[0]=-1e18;
		x[n+1]=1e18;
		for(int i=1;i<=q;i++){
			b=read(),y=read(),r=read();
			cnt=0,dir=1;
			hd=tl=lower_bound(x+1,x+n+1,y)-x;
			tl--;
			int flag=0;
			while(r>0&&hd<=n&&tl>0&&flag<=2){
				if(dir){
					while(hd<=n&&a[hd]<=b&&x[hd]-y<=r){
						b+=a[hd++];
						flag=0;
					}
					r-=(x[hd]-y)*2;
					dir=0;
					flag++;
				}else{
					while(tl>0&&a[tl]<=b&&y-a[tl]<=r){
						b+=a[tl--];
						flag=0;
					}
					r-=(y-x[tl])*2;
					dir=1;
					flag++;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
} 
