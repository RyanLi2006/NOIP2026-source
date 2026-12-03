#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long rd(){
	long long x=0,f=0;char c=getchar();
	while(c<'0' || c>'9'){if(c=='-')f=1;c=getchar();}
	while(c>='0' && c<='9') x=x*10+c-'0',c=getchar();
	return (f? -x:x);
}
int c,_,n,q,x[N],o,mx;
int y;
long long b,a[N],s[N],t,mn[N];
bool f[N];
void sol1(){
	while(q--){
		b=rd(),y=rd(),t=rd();
		int r=lower_bound(x+1,x+1+n,y)-(x),l=r-1,d=1,cnt=0;
		x[n+1]=y;y=n+1;
		while(t>0){
			if(d){
				t-=(x[r]-x[y]),y=r;
				if(t<0 || r==n+1) break;
				else if(b>=a[r]) b+=a[r],r++,cnt++;
				else if(!f[r]) f[r]=1,d=0;
				else break;
			}
			else{
				t-=(x[y]-x[l]),y=l;
				if(t<0 || l==0) break;
				else if(b>=a[l]) b+=a[l],l--,cnt++;
				else if(!f[l]) f[l]=1,d=1;
				else break;
			}
			if(b>mx){
				if(d==1){
					int k=upper_bound(x+1,x+1+n,x[y]+t)-(x);
					b+=(s[k-1]-s[y]);
				}
				else{
					int k=lower_bound(x+1,x+1+n,x[y]-t)-(x);
					b+=s[y-1]-s[k-1];
				}
				break;
			}
		}
		printf("%lld ",b);
		for(int i=1;i<=n;i++) f[i]=0;
	}
	printf("\n");
}
void sol2(){
	for(int i=1;i<=n;i++) mn[i]=max(mn[i-1],a[i]-s[i-1]);
	while(q--){
		b=rd(),y=rd(),t=rd();
		int l=1,r=upper_bound(x+1,x+1+n,t+y)-(x+1);
		while(l<=r){
			int mid=(l+r)>>1;
			if(mn[mid]>b) r=mid-1;
			else l=mid+1;
		}
		cout<<b+s[r]<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=rd(),_=rd();
	for(o=1;o<=_;o++){
		n=rd(),q=rd();
		for(int i=1;i<=n;i++) a[i]=rd();
		for(int i=1;i<=n;i++) x[i]=rd();
		mx=0;s[0]=0;
		for(int i=1;i<=n;i++){mx=max(mx,(int)a[i]);s[i]=s[i-1]+a[i];}
		if(q<=2000 || mx<=30) sol1();
		else sol2();
	}
	return 0;
}
