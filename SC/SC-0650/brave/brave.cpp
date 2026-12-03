#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+5;
int c,T;
int n,q;
int a[maxn],b[maxn],ansn[maxn];
int now,t,ans;
inline int read(){
	int num=0,f=1;char ch;ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		num=num*10+(ch^48);ch=getchar(); 
	}
	return num*f;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		for(int i=1;i<=n;i++){
			b[i]=read();
		}
		for(int i=1;i<=q;i++){
			ansn[i]=read(),now=read(),t=read();
			ans=ansn[i];
			if(now>b[n]) continue;
			int op=lower_bound(b+1,b+n+1,now)-b;
			t-=(b[op]-now);
			if(t<0) continue;
			int r=op,l=op-1;
			bool f=0;
			while(t>=0){
				if(!f){
					if(ans>=a[r]){
						ans+=a[r];t-=(b[r+1]-b[r]);
						if(r==n) break;
						r++;
					}
					else{
						t-=(b[r]-b[l]);f=1;
					}
				}
				else{
					if(ans>=a[l]){
						ans+=a[l];t-=(b[l]-b[l-1]);
						if(l==1||l==0) break;
						l--;
					}
					else{
						t-=(b[r]-b[l]);f=0;
					}
				}
				if(a[l]>ans&&a[r]>ans) break;
			}
			ansn[i]=ans;
		}
		for(int i=1;i<=q;i++){
			cout<<ansn[i]<<" ";
		}
		cout<<'\n';
	}
	return 0;
}