#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=4e5+5;
int T,n,q,a[maxn],b[maxn];
int w,r;
int read(){
	int tot=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9')tot=tot*10+ch-'0',ch=getchar();
	return tot*f;
}
bool check(int x){
	for(int i=1;i<=n;i++){
		if(b[i]<=x)continue;
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	read();T=read();
	while(T--){
		n=read();q=read();
		int Max=0;
		for(int i=1;i<=n;i++){
			a[i]=read();b[i]=read();
			Max=max(Max,b[i]);
		}
		for(int i=1;i<n;i++)read();read();
		while(q--){
			w=read();r=read();
			int l=0,r=Max,ans;
			while(l<=r){
				int mid=(l+r)>>1;
				if(check(mid))ans=mid,r=mid-1;
				else l=mid+1;
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}