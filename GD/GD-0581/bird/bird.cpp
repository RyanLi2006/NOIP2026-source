#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+ch-48;
		ch=getchar();
	}
	return x*f;
}
const int mode=1e9+7;
int ksm(int a,int b){
	if(a==1)return b;
	int res=1;
	while(b){
		if(b&1)res=res*a%mode;
		a=a*a%mode;
		b>>=1;
	}
	return res;
}
const int N=5e3+10;
int bhc,n,p,ans,tmp;
int a[N],s[N],cnt[N];
void dfs(int pos){
	if(pos==n+1){
		int x=tmp;
		for(int i=1;i<=n;i++)x+=i*cnt[i];
		ans=(ans+ksm(p,x)%mode)%mode;
		return;
	}
	if(cnt[pos]){
		for(int i=pos;i<=n;i++){
			cnt[i]++;
			dfs(pos+1);
			cnt[i]--;
		}
	}else{
		for(int i=1;i<=n;i++){
			if(i==a[pos]){
				tmp+=a[pos];
				dfs(pos+1);
				tmp-=a[pos];
			}else{
				cnt[i]++;
				dfs(pos+1);
				cnt[i]--;
			}
		}
		if(a[pos]==0)dfs(pos+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	bhc=read();
	for(int T=read();T;T--){
		ans=0;
		n=read(),p=read();
		for(int i=1;i<=n;i++)a[i]=read();
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
} 
