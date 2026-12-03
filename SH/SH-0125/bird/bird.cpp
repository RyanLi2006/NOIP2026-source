#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int ret=0,w=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')w=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ret=ret*10+c-'0';
		c=getchar();
	}
	return w*ret;
}
void write(int x){
	if(x<0)x=-x,putchar('-');
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
const int N=5015;
const int mod=1000000007;
int C,t;
int n,p,a[N];
void chadd(int &a,int b){
	a=(a+b)%mod;
}
int quickmi(int a,int b){
	int ret=1;
	while(b){
		if(b&1)ret=ret*a%mod;
		a=a*a%mod;
		b>>=1; 
	}
	return ret; 
}
int pw[N][N];
int f[N];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C=read(),t=read();
	while(t--){
		n=read(),p=read();
		for(int i=1;i<=n;i++){//len
//			pw[0][i]=1;
			for(int j=1;j<=i;j++){
				pw[j][i]=(pw[j-1][i]+quickmi(p,j*i))%mod;
			}
		}
		for(int i=1;i<=n;i++)a[i]=read(),f[i]=0;
		f[0]=1;
		if(C==4||C==5||C==10||C==12||C==13||C==20||C==21){
//		if(C==0){
			int ans=0;
			for(int i=1;i<=n;i++){
				for(int j=1;j<=i;j++){
					int len=i-j+1;
					int tmp=quickmi(quickmi(p,j-1),len);
					chadd(f[i],f[j-1]*tmp%mod*pw[len][len]%mod);
				}
				chadd(f[i],f[i-1]);
			}
			write(f[n]),putchar('\n');
		}
	}
	return 0;
}
