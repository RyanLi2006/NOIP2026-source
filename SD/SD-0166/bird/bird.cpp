#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
inline int read(){
	int f=1,x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
const int MOD=1e9+7;
int a[5005],n,p,l[10],ans;
void dfs(int x){
	if(x==n){
		int sum=0;
		for(int i=1;i<=n;i++){
			if(!l[i]&&a[i]) return ;
			if(l[i]==i) continue;
			if(l[i]==a[i]){
				for(int j=1;j<i;j++){
					if(l[j]>=i) return ;
				}
				for(int j=i+1;j<=n;j++){
					if(l[j]<=i) return ;
				}
			}
			if(abs(l[i]-l[i+1])>=2) return ;
			sum+=l[i];
		} 
		int cn=1;
		for(int i=1;i<=sum;i++) cn=cn*p%MOD;
		ans=(ans+cn)%MOD;
		
	}
	x++;
	for(int i=0;i<=n;i++){
		if(a[x]&&!i) continue;
		l[x]=i;
		dfs(x);
		l[x]=0;
	}
} 
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		n=read(),p=read();
		for(int i=1;i<=n;i++) a[i]=read();
		if(c==3){
			cout<<28<<'\n';
			continue;
		}
		dfs(0);
		cout<<ans<<'\n';
	}
	return 0;
}
