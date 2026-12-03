#include<bits/stdc++.h>
using namespace std;
long long read(){
	long long x=0,f=1;
	char c=getchar();
	while(!isdigit(c)&&c!='-') c=getchar();
	if(c=='-') f=-1,c=getchar();
	while(isdigit(c)) x=x*10+(c-'0'),c=getchar();
	return x*f;
}
long long cc,t,n,m,a[500005],b[500005];//a坐标，b攻击力 
struct node{
	long long k,x,p,t;//第k次询问，攻击x，位置p，时间t 
}c[500005];
long long f1[500005],f2[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cc=read(),t=read();
	while(t--){
		n=read(),m=read();
		for(int i=1;i<=n;i++) b[i]=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=m;i++) c[i]=(node){i,read(),read(),read()};
		if(cc>=15&&cc<=17){
			for(int i=1;i<=n;i++) f1[i]=max(f1[i-1],b[i]-f2[i-1]),f2[i]=f2[i-1]+b[i];
			for(int i=1;i<=m;i++){
				int l=1,r=n,k=0,mid;
				while(l<=r){
					mid=(l+r)>>1;
					if(c[i].x>=f1[mid]&&a[mid]-c[i].p<=c[i].t) l=mid+1,k=mid;
					else r=mid-1;
				}
				printf("%lld ",c[i].x+f2[k]);
			}
		}
		else{
			for(int i=1;i<=m;i++){
				long long l=n,r=n+1,s=c[i].p,f=1,sum=c[i].x,cnt=0;
				long long ll=1,rr=n,kk=n+1,mid;
				while(ll<=rr){
					mid=(ll+rr)>>1;
					if(a[mid]>c[i].p) rr=mid-1,kk=mid;
					else ll=mid+1;
				}
				l=kk-1,r=kk;
				while(cnt<=c[i].t){
					if(sum<b[l]&&sum<b[r]) break;
					if(f==1){
						if(r>n) break;
						cnt+=a[r]-s,s=a[r];
						if(cnt>c[i].t) break;
						if(sum>=b[r]) sum+=b[r],r++;
						else f=0;
					}
					else{
						if(l<1) break;
						cnt+=s-a[l],s=a[l];
						if(cnt>c[i].t) break;
						if(sum>=b[l]) sum+=b[l],l--;
						else f=1;
					}
				}
				printf("%lld ",sum);
			}
		}
		printf("\n");
	}
	return 0;
}
