#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c<='9'&&c>='0'){x=x*10+(c^48);c=getchar();}
	return x*f;
}
inline long long readl(){
	long long x=0;char c=getchar();
	while(c<'0'||c>'9'){c=getchar();}
	while(c<='9'&&c>='0'){x=x*10+(c^48);c=getchar();}
	return x;
}
int C,T,n,q,a[500005],x[500005],y;
long long t,b;
bool to=1,ko[500005];
inline int fin(int y){
	int l=1,r=n,mid;
	while(1){
		//cout<<T<<" "<<q<<" "<<mid<<"   "<<y<<" "<<x[mid]<<endl;
		mid=(r+l)>>1;
		//if(mid==1)return mid;
		if(x[mid]>y&&x[mid-1]<y)return mid;
		if(x[mid]<y)l=mid+1;
		else r=mid;
	}
}
int l,r,kkk;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read(),T=read();
	//cout<<1;
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;++i)a[i]=read();
		for(int i=1;i<=n;++i)x[i]=read();
		for(int i=1;i<=q;++i){
			b=readl(),y=read(),t=readl();
			if(y>x[n]){
				printf("%lld ",b);
				continue;
			}
			if(y<x[1])r=1,l=0;
			else {
				kkk=fin(y);
				r=kkk,l=kkk-1;
			}
			t-=x[r]-y;
			y=x[r];
			to=1;
			//cout<<r;
			while(t>=0){
				//if(T==0&&i==2)cout<<r<<" "<<b<<endl;
				if(to==1){
					//cout<<"co";
					t-=x[r]-y;
					y=x[r];
					if(t<0||r==n+1){
						//cout<<r;
						break;
					}
					if(b>=a[r]){
						b+=a[r],++r;
						//cout<<" yes";
					}
					else if(b<a[l])break;
					else to=0;
				}
				else{
					t-=y-x[l];
					y=x[l];
					if(t<0||l==0){
					//	cout<<t<<"hgfjh"<<endl;
						break;
					}
					if(b>=a[l]){
						b+=a[l],--l;
						//cout<<l<<" ";
					}
					else if(b<a[r]){
					//	cout<<l<<" ";
						break;
					}
					else {
						to=1;
						//cout<<l<<' ';
					}
				}
			}
			printf("%lld ",b);
			//cout<<T<<" "<<i<<" "<<kkk<<endl<<endl<<endl;
		}
		printf("\n");
	}
	return 0;
}/*
1 1
3 6
1 1 30
999999976 999999983 999999990
22 999999984 20
22 999999984 21
22 999999984 1000
22 999999984 1001
22 999999984 2147483647
22 999999984 2147483648
*/
