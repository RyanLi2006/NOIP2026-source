#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=1e15;
int a[600005],x[600005],n,k;
int read(){
	int p=1,w=0;
	char c=getchar();
	while((c<'0'||c>'9')&&c!='-')c=getchar();
	if(c=='-')p=-1,c=getchar();
	while(c>='0'&&c<='9')w=w*10+c-'0',c=getchar();
	return w*p;
}
int query(int b,int y,int ti){
	int r=lower_bound(x+1,x+1+n,y)-x;
	int l=r-1;
	if(r==n+1)return b;
	int last=0;
	while(1){
		if((a[r]>b||r==n+1)&&(a[l]>b||l==0))break;
		bool isbreak=0;
		last^=1;
		if(last==1){
			while(1){
				if(x[r]-y>ti){
					isbreak=1;
					break;
				}	
				ti-=x[r]-y;
				y=x[r];
				if(a[r]>b)break;	
				b+=a[r];
				r++;
				if(r==n+1){
					isbreak=1;
					break;
				}
			}
			if(isbreak)break;
		}else{
			while(1){
				if(y-x[l]>ti){
					isbreak=1;
					break;
				}
				ti-=y-x[l];
				y=x[l];
				if(a[l]>b)break;
				b+=a[l];
				l--;
				if(l==0){
					isbreak=1;
					break;
				}
			}
			if(isbreak)break;
		}
	}
	return b;
}
void solve(){
	k++;
	n=read();
	int q=read();
	for(int i=1;i<=n;i++)a[i]=read();
	for(int i=1;i<=n;i++)x[i]=read();
	while(q--){
		int b=read(),y=read(),ti=read();
		printf("%lld ",query(b,y,ti));
	}
	printf("\n");
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),T=read();
	while(T--)solve();
	return 0;
}
