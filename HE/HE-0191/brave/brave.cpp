#include<bits/stdc++.h>
#define int long long 
using namespace std;
inline int rd(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			f=-1;
		}
		ch=getchar();
	}
	while(ch<='9'&&ch>='0'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
int c,T,n,q,a[500010],x[500010],b,y,r,fx,zxcs,bs,l,ri;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=rd();T=rd();
	while(T--){
		n=rd();q=rd();
		for(int i=1;i<=n;i++){
			a[i]=rd();
		}
		for(int i=1;i<=n;i++){
			x[i]=rd();
		}
		while(q--){
			bs=0;
			fx=1;
			b=rd();y=rd();r=rd();
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			int zl=lower_bound(x+1,x+n+1,y)-x;
			l=zl-1,ri=zl;
			int yi=y;
			while((a[l]<=b||a[ri]<=b)&&bs<=r&&ri<=n&&l>=0){
				for(int i=ri;fx==1&&i<=n;i++){
					if(a[i]<=b&&bs+x[i]-yi<=r){
						b+=a[i];
						bs+=x[i]-yi;
						yi=x[i];
						ri++;
					}
					else{
						if(a[i]>b){
							bs+=x[i]-yi;
							fx=-1;
						}
						break;
					}
				}
				if(fx==1){
					break;
				}
				bs+=x[ri]-x[l];
				yi=x[l];
				for(int i=l;fx==-1&&i>=1;i--){
					if(a[i]<=b&&bs+abs(x[i]-yi)<=r){
						b+=a[i];
						bs+=abs(x[i]-yi);
						yi=x[i];
						l--;
					}
					else{
						if(a[i]>b){
							bs+=abs(x[i]-yi);
							fx=1;
						}
						break;
					}
				}
				bs+=x[ri]-x[l];
				yi=x[ri];
				if(fx==-1){
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
