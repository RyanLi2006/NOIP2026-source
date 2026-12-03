#include <bits/stdc++.h>
using namespace std;
inline long long read(){
	long long c=1,f=0;char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			c=-1;
		}
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		f=f*10+ch-'0';ch=getchar();
	}
	return c*f;
}
inline void write(long long x){
	if(x<0){
		putchar('-');write(-1*x);return;
	}
	if(x>=10){
		write(x/10);
	}
	putchar('0'+x%10);return;
}
const long long N=5105;
const long long P=1000000007;
long long c,t,n,p,a[N],l[N],res[N],ans;
bool check(){
	long long s=(1<<n);
	for(int i=0;i<s;i++){
		bool isok=true;
		for(int j=1;j<=n;j++){
			if((i&(1<<(j-1)))&&res[i]!=a[i]){
				isok=false;break;
			}
		}
		if(isok){
			for(int j=1;j<=n;j++){
				if(i&(1<<(j-1))){
					for(int k=1;k<j;k++){
						if(res[k]>j){
							isok=false;break;
						}
					}
					for(int k=j+1;k<=n;k++){
						if(res[k]<j){
							isok=false;break;
						}
					}
				}
				else{
					for(int k=a[j];k<j;k++){
						if(res[k]>j){
							isok=false;break;
						}
					}
					for(int k=j+1;k<=a[j];k++){
						if(res[k]<j){
							isok=false;break;
						}
					}
				}
				if(!isok){
					break;
				}
			}
		}
		if(isok){
			return true;
		}
	}
	return false;
}
void dfs(long long pp,long long sum){
	if(pp==n+1){
		if(check()){
			ans=(ans+sum)%P;
		}
		return;
	}
	for(int i=0;i<=n;i++){
		if(i==0&&a[i]!=0){
			continue;
		}
		res[pp]=i;dfs(pp+1,(sum*l[i])%P);
	}
	return;
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();t=read();
	while(t--){
		n=read();p=read();l[0]=1;ans=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		for(int i=1;i<=n;i++){
			l[i]=(l[i-1]*p)%P;
		}
		dfs(1,1);write(ans);putchar('\n');
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
