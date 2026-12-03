#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q;
ll a[600005],x[600005],b,y,r;
ll read(){
	ll s=0,f=1;
	char ch=getchar();
	while(!(ch>='0'&&ch<='9')&&ch!='-') ch=getchar();
	if(ch=='-'){
		f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		s=s*10+ch-'0';
		ch=getchar();
	}
	return s*f;
}
ll jdz(ll a){
	if(a>=0) return a;
	return -a;
}
void sub1(){
	ll tim,las,ans;
	int L,R;
	bool dirct;
	for(int i=1;i<=q;i++){
		b=read(),y=read(),r=read();
		if(y>x[n]){
			printf("%lld ",b);
			continue;
		}
		R=upper_bound(x+1,x+n+1,y)-x;
		L=R-1;
		dirct=1,tim=0,las=y,ans=b;
		while(L>=1&&R<=n&&tim<=r&&(a[L]<=ans||a[R]<=ans)){
			if(dirct){
				if(tim+jdz(x[R]-las)>r) break;
				tim+=jdz(x[R]-las);
				las=x[R];
				if(a[R]<=ans){
					ans+=a[R];
					R++;
				}
				else dirct=0;
			}
			else{
				if(tim+jdz(x[L]-las)>r) break;
				tim+=jdz(x[L]-las);
				las=x[L];
				if(a[L]<=ans){
					ans+=a[L];
					L--;
				}
				else dirct=1;
			}
		}
		if(dirct){
			for(int i=R;i<=n;i++){
				if(tim+jdz(x[i]-las)>r||a[i]>ans) break;
				ans+=a[i];
				tim+=jdz(x[i]-las);
				las=x[i];
			}
		}
		else{
			for(int i=L;i>=1;i--){
				if(tim+jdz(x[i]-las)>r||a[i]>ans) break;
				ans+=a[i];
				tim+=jdz(x[i]-las);
				las=x[i];
			}
		}
		printf("%lld ",ans);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) x[i]=read();
		sub1();
		printf("\n");
	}
	return 0;
}