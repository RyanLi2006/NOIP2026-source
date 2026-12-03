#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
ll read(){
	ll x=0;
	int f=1;
	char ch=getchar();
	while (ch<'0'||ch>'9'){
		if (ch=='-') f=-1;
		ch=getchar();
	}
	while (ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	return x*f;
}
int c,T;
int n,q;
int a[N],x[N];
int b,y;
ll R;
ll ans;
int l,r;
void dfs(int s,bool op){
	if (op==1&&r==n+1||op==0&&l==0) return ;
	if (ans<a[r]&&ans<a[l]) return ;
	if (op==1){
		if (R-(x[r]-s)>=0){
			R-=(x[r]-s);
			if (ans>=a[r]){
				ans+=a[r];
				r++;
				dfs(x[r-1],1);
			}
			else {
				dfs(x[r],0);
			}
		} 
		else return ;
	}
	else {
		if (R-(s-x[l])>=0){
			R-=(s-x[l]);
			if (ans>=a[l]){
				ans+=a[l];
				l--;
				dfs(x[l+1],0);
			}
			else {
				dfs(x[l],1);
			}
		}
		else return ;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while (T--){
		n=read(),q=read();
		for (int i=1;i<=n;i++) a[i]=read();
		for (int i=1;i<=n;i++) x[i]=read();
		while (q--){
			b=read(),y=read(),R=read();
			ans=b;
			for (int i=1;i<n;i++){
				if (x[i]<y&&y<=x[i+1]) l=i,r=i+1;
			}
			if (y<=x[1]) l=0,r=1;
			else if (y>x[n]){
				cout<<ans<<" ";
				continue;
			}
			dfs(y,1);
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

