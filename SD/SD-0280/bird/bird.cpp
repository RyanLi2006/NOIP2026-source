#include<bits/stdc++.h>
using namespace std;
inline long long rd(){
	long long f=1,x=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-f;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return f*x;
}
inline void wt(long long x,int opt){
	char ch[85];
	int top=0;
	if(x<0)putchar('-'),x=-x;
	do{
		ch[++top]=x%10+'0';
		x/=10;
	}while(x);
	for(int i=top;i>=1;i--)putchar(ch[i]);
	if(opt==1)putchar(' ');
	if(opt==2)putchar('\n');
}
int c,t;
int n;
long long p;
const long long mod=1000000007;
long long ksm(long long x,long long y){
	long long ret=1;
	while(y){
		if(y&1)ret=ret*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ret;
}
long long a[5005];
long long cnt[105];
bool vis[200005];
long long ans;
void _8pts(){
	int shu=0,sum=0;
	for(int i=1;i<=n;i++)shu=shu*(n+1)+a[i],sum+=a[i];
	if(vis[shu])return;
//	cout<<sum<<endl;
	cnt[sum]++;
	vis[shu]=1;ans=(ans+ksm(p,sum))%mod;
	long long b[8];
	for(int i=1;i<=n;i++)b[i]=a[i];
	for(int x=1;x<=n;x++){
		for(int l=x;l>=1;l--){
			for(int r=x;r<=n;r++){
				for(int i=1;i<=n;i++)a[i]=b[i];
				for(int i=l;i<=r;i++)a[i]=x;
				_8pts();
			}
		}
	}
}
long long f[17][17][17][505];
void _12pts(){
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++)f[i][j][k][1ll*(j-i+1)*k]=1;
		}
	}
	for(int len=2;len<=n;len++){
		for(int l=1;l+len-1<=n;l++){
			int r=l+len-1;
			for(int lst=l;lst<=r;lst++)for(int s=1;s<=len*len;s++){
				for(int ll=1;ll<=l;ll++)for(int rr=r;rr<=r;rr++)if(ll!=l||rr!=r)for(int lstt=ll;lstt<=rr;lstt++){
					if(lst==lstt)return;
					if(s+1ll*(l-ll+rr-r)<=n*n)f[ll][rr][lstt][s+1ll*(l-ll+rr-r)]=(f[ll][rr][lstt][s+1ll*(l-ll+rr-r)]+f[l][r][lst][s])%mod;
				}
			} 
		}
	}
	long long ans=0;
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				for(int sum=1;sum<=1ll*n*n;sum++){
					int smm=0;
					for(int x=1;x<i;x++)smm+=x;
					for(int x=j+1;x<=n;x++)smm+=x;
					if(sum+smm>n*n)continue;
					if(c<=3)ans=(ans+1ll*f[i][j][k][sum+smm]*ksm(p,sum+smm)%mod)%mod;
					else ans=(ans+1ll*f[i][j][k][sum]*ksm(p,sum)%mod)%mod;
				}
			}
		}
	}
	wt(ans,2);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=rd();t=rd();
	while(t--){
		memset(vis,0,sizeof(vis));ans=0;
		memset(cnt,0,sizeof(cnt));
		n=rd();p=rd();
		for(int i=1;i<=n;i++)a[i]=rd();
		if(c<=2){
			_8pts();
		//	for(int i=0;i<=100;i++)cout<<cnt[i]<<' ';cout<<endl;
			wt(ans,2);	
		}
		else if(c<=5){
			_12pts();
			for(int i=1;i<=n;i++)for(int j=1;j<=n;j++)for(int k=1;k<=n;k++)for(int s=0;s<=n*n;s++)f[i][j][k][s]=0;
		}
	}
}
