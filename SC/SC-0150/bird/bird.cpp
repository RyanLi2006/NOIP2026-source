#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5,Mod=1e9+7;
int c,t;
long long n,p,a[N],f[N];
long long ans=0;
unordered_map<long long,bool>mp;
long long read(){
	long long num=0,op=1;
	char s=getchar();
	while(!isdigit(s)){
		if(s=='-')op=-1;
		s=getchar();
	}
	while(isdigit(s)){
		num=num*10+(s^48);
		s=getchar();
	}return num*op;
}
//long long f(long long a,long long b,long long c){
//	long long z=1;
//	while(b){
//		if(b&1)z=z*a%c;
//		a=a*a%c;
//		b>>=1;
//	}return z;
//}
void dfs(){
	long long st[10];
	for(int i=1;i<=n;i++)st[i]=a[i];
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int j=l;j<=r;j++){
					a[j]=i;
				}
				long long k=0,o=1,tt=0;
				for(int j=1;j<=n;j++)k+=a[j]*o,o*=n,tt+=a[j];
				if(mp[k]==0){
//					for(int j=1;j<=n;j++)cout<<a[j]<<" ";
//					cout<<'\n';
					mp[k]=1;
					ans=(ans+f[tt])%Mod;
					dfs();
				}
				for(int j=1;j<=n;j++)a[j]=st[j];
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();t=read();
	while(t--){
		n=read();p=read();
		int oo=0;
		f[0]=1;
		for(int i=1;i<=40;i++){
			f[i]=(f[i-1]*p)%Mod;
		}
		for(int i=1;i<=n;i++){
			a[i]=read();
			oo+=a[i];
		}ans=0;
		long long k=0,o=1,tt=0;
		for(int j=1;j<=n;j++)k+=a[j]*o,o*=n,tt+=a[j];
		mp[k]=1;
		ans=(ans+f[tt])%Mod;
		dfs();
		cout<<ans<<'\n';
	}
	return 0;
}
//0 5
//3 1
//3 2 1
//2 2
//1 2
//6 401096365
//2 2 2 2 2 4
//4 475542779
//1 4 3 4
//5 352823023
//2 1 1 4 3

