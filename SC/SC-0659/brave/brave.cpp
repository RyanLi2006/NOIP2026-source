#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int re=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		re=re*10+ch-'0';
		ch=getchar();
	}
	return re*f;
}
const int N=1e6+10;
int a[N],x[N],b[N],y[N],s[N];
int n,q;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		for(int i=1;i<=q;i++){
			b[i]=read(),y[i]=read(),s[i]=read();
			int l,r,ti=s[i],as=b[i];
			for(int j=2;j<=n;j++){
				if(y[i]<x[j]&&y[i]>x[j-1]){
					l=j-1,r=j;
				}
			}
			if(x[n]<y[i])l=n,r=n+1;
			if(y[i]<x[1])l=0,r=1;
			bool fx=1;
			ti-=x[r]-y[i];
			while(ti>=0){
//				cout<<l<<" "<<r;
				if(fx){
					if(as>=a[r]){
						as+=a[r];
						r++;
						if(r>n)break;
						ti-=x[r]-x[r-1];
					}else{
						fx=0;
						ti-=x[r]-x[l];
					}
				}else{
					if(as>=a[l]){
						as+=a[l];
						l--;
						if(l<1)break;
						ti-=x[l]-x[l-1];
					}else{
						fx=1;
						ti-=x[r]-x[l];
					}
				}
				if(a[l]>as&&a[r]>as)break;
			}
			cout<<as<<char((i!=q)?' ':'\n');
		}
	}
	return 0;
}