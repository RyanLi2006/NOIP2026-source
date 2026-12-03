#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,f[500010];
long long b,y,r,a[500010],x[500010];
int fi(int l,int r,long long po){
	if(l>=r) return l;
	int mid=(l+r)/2;
	if(po<=x[mid]){
		return fi(l,mid,po);
	}
	else return fi(mid+1,r,po);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(f,0,sizeof(f));
		memset(x,0,sizeof(x));
		memset(a,0,sizeof(a));
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			f[i]=1;
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		if(c>=15&&c<=17){
			int p=1;
			while(q--){
				scanf("%lld %lld %lld",&b,&y,&r);
				if(r>=x[p]-y){
					r-=x[p]-y;
				}
				else{
					cout<<b<<" ";
					continue;
				}
				while(r>=0){
					if(p>n) break;
					if(b>=a[p]){
						b+=a[p];
						p++;
						if(p>n) break;
						if(r>=x[p]-x[p-1]) r-=x[p]-x[p-1];
						else break;
					}
					else{
						break;
					}
				}
				cout<<b<<" ";
			}
			cout<<endl;
			continue;
		}
		while(q--){
			int nowi=fi(1,n,y);
			int zt=1;
			if(y<x[nowi]){
				if(r>=x[nowi]-y) r-=x[nowi]-y;
				else r=-1;
			}
			else if(y>x[n]) r=-1;
			while(r>=0){
				int flag=0;
				for(int i=nowi;i<=n;i++){
					if(f[i]==1&&b>=a[i]){
						flag=1;
						break;
					}
					if(f[i]==1&&b<a[i]&&flag==0){
						flag=-1;
						break;
					}
				}
				if(flag==-1){
					for(int i=nowi;i>=1;i--){
						if(f[i]==1&&b>=a[i]){
							flag=1;
							break;
						}
						if(f[i]==1&&b<a[i]&&flag==-1){
							flag=-2;
							break;
						}
					}
				}
				if(flag==-2) break;
				if(f[nowi]==1){
					if(b>=a[nowi]){
						b+=a[nowi];
						f[nowi]=0;
						if(nowi+1*zt>n||nowi+1*zt<1) break;
						if(r>=abs(x[nowi+1*zt]-x[nowi])){
							r-=abs(x[nowi+1*zt]-x[nowi]);
							nowi=nowi+1*zt;
						}
						else r=-1;
					}
					else{
						zt=zt*-1;
						if(nowi+1*zt>n||nowi+1*zt<1) break;
						if(r>=abs(x[nowi+1*zt]-x[nowi])){
							r-=abs(x[nowi+1*zt]-x[nowi]);
							nowi=nowi+1*zt;
						}
						else r=-1;
					}
				}
				else{
					if(nowi+1*zt>n||nowi+1*zt<1) break;
						if(r>=abs(x[nowi+1*zt]-x[nowi])){
							r-=abs(x[nowi+1*zt]-x[nowi]);
							nowi=nowi+1*zt;
						}
						else r=-1;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
