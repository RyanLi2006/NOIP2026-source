#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cmath>
#include <cstring>
#define ll long long
using namespace std;
bool bo[100005];
long long f[60005];
int cnt;
const long long N=1e5;
inline long long read(){
	long long res=0,f=1;char g=getchar();
	while(g<'0'||g>'9'){if(g=='-'){f=-1;}g=getchar();}
	while(g>='0'&&g<='9'){res=(res<<3)+(res<<1)+g-'0';g=getchar();}
	return res*f;
}
void fun(){
	bo[1]=1;
	for(int i=2;i<=N;i++){
		if(bo[i]==0){
			f[++cnt]=i;
			for(int j=1;j<=cnt;j++){
				if(1ll*i*f[j]>N)break;
				bo[i*f[j]]=1;
				if(i%f[j]==0)break;
			}
		}
	} 
}
long long xin(long long x){
	int ans=x;
	int z=sqrt(x);
	for(int i=1;i<=cnt;i++){
		if(f[i]>z)break;
		if(x%f[i]==0){
			ans=f[i];
			break;
		}
	} 
	return ans;
}
long long gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
long long lll(ll x,ll y){
	return y/gcd(x,y)*x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	fun();
	int c=read(),t=read();
	while(t--){
		long long a=read(),b=read(),c,ans;
		if(a>b)swap(a,b);
		if(a==1){printf("%lld\n",b);continue;}
		if(a==b){printf("%lld\n",a);continue;}
		if(a==b-1){printf("%lld\n",a*b);continue;}
		ans=lll(a,b);
		long long jia=xin(b-a);
		//printf("%lld\n",jia);
		if(b-a>=a)ans=min(ans,2*(b-a));
		if(jia>=a)ans=min(ans,lll(jia,b+jia-a));
		else if(jia==xin(b-a)){
			int zz=-1;
			while((a+zz)%jia!=0){
				zz++;
				ans=min(ans,(a+zz)*(b+zz)/gcd(a+zz,b+zz));
			}
			for(int i=jia;i<=b-a;i+=jia){
				ans=min(ans,(a+zz+i)*(b+zz+i)/gcd(a+zz+i,b+zz+i));
			} 
		}else{
			//printf("ofh %lld\n",ans);
			for(int i=1;i<=b-a;i++){
				ans=min(ans,lll(a+i,b+i));
				if(ans<=b+i)break;
			} 
		}
		printf("%lld\n",ans);
	} 
	return 0;
}
