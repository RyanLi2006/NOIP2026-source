#include<bits/stdc++.h>
#define int long long
#define ps putchar(32)
#define el putchar(10)
using namespace std;
int read(){
	int f=1,x=0;char ch=getchar();
	while(!isdigit(ch)){if(ch==45)f=-1;ch=getchar();}
	while(isdigit(ch))x=x*10+ch-48,ch=getchar();
	return f*x;
}
void write(int x){
	if(x<0)putchar(45),x=-x;
	if(x>9)write(x/10),x%=10;
	putchar(x+48);
}
const int N=3e6+5,mod=1e9+7,inf=1ll<<60;
int c,t,n,a[N],ans,p,s[N],ct[N];
int qpow(int a,int b){
	int base=a,ans=1;
	while(b){
		if(b&1)ans=ans*base%mod;
		base=base*base%mod;b>>=1;
	}return ans;
}
void dfs(int now){
	if(now==n+1){
		bool flg=1;
		for(int i=1;i<=n;i++)
			if(a[i]!=0&&s[i]==0){flg=0;break;}
		for(int i=1;i<=n;i++)ct[i]=0;
		for(int i=1;i<=n;i++){
			if(a[i]!=s[i]){
				int k=s[i];
				for(int j=min(i,k);j<=max(i,k);j++){
					if(s[j]==0)flg=0;
					ct[j]=1;
				}
			}
		}
		if(flg==0)return;
		for(int i=1;i<=n;i++){
			for(int j=i;j<=n;j++){
				for(int k=j+1;k<=n;k++){
					if(s[k]<s[j]&&s[k]!=0&&s[j]!=0&&s[k]==i&&k<=s[j]){
						if(ct[j]||ct[k])flg=0;
					}
					if(flg==0)break;
				}if(flg==0)break;
			}if(flg==0)break;
		}
		if(flg==1){
			int sum=0;
			for(int i=1;i<=n;i++)sum+=s[i];
			ans=(ans+qpow(p,sum))%mod;
		}return;
	}for(int i=0;i<=n;i++){s[now]=i;dfs(now+1);s[now]=0;}
} 
void solve1(){
	n=read();p=read(),ans=0;
	for(int i=1;i<=n;i++)a[i]=read();
	dfs(1);write(ans);el;
}
void solve2(){
	n=read(),p=read(),ans=0;
	for(int i=1;i<=n;i++)a[i]=read();
	if(n&1){
		int v=n*n+1;
		for(int i=0;i<v/2;i++){
			if(i==0)ans+=1;
			else ans+=qpow(p,i)*i%mod;
			ans%=mod;
		}for(int i=v/2;i<v;i++){
			if(i==v-1)ans+=qpow(p,v-1);
			else ans+=qpow(p,i)*(v-1-i)%mod;
			ans%=mod;
		}write(ans);el;
	}
	else{
		int v=n*n+1;
		for(int i=0;i<v/2;i++){
			if(i==0)ans+=1;
			else ans+=qpow(p,i)%mod;
		}for(int i=v/2+1;i<v;i++){
			if(i==v-1)ans+=qpow(p,v-1);
			else ans+=qpow(p,i)*(v-1-i)%mod;
			ans%=mod;
		}ans+=qpow(p,(v/2))*(v/2)%mod;
		ans%=mod;write(ans);el;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),t=read();
	while(t--)
		if(c<=2)solve1();
		else solve2();
	return 0;
}
