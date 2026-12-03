#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500005],b[500005];
bool vis[500005];

inline int read(){
	int f=1,num=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		num=(num<<1)+(num<<3)+(ch^48);
		ch=getchar();
	}
	return f*num;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) b[i]=read(); 
		while(q--){
			int x=read(),y=read(),z=read();
			int j=lower_bound(b+1,b+n+1,y)-b,r=j,l=r-1,ans=x,num=0,last=y;
			for(int i=1;i<=n;i++) vis[i]=0;
			while(1){
				num+=abs(b[j]-last); last=b[j];
				if(j==n+1||j==0||num>z) break;
				if(ans<a[j]){
					if(vis[j]) break;
					vis[j]=1;
					if(j==r) j=l;
					else j=r;
				}else{
					ans+=a[j];
					if(j==r) j=++r;
					else j=--l;
				}
			}
			cout<<ans;
			if(q) cout<<" ";
		}
		cout<<"\n";
	}
}
