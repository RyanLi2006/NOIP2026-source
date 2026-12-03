#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,t,n,q,x[N],y;
bool to;
long long a[N],b,r,s[N],p[N];
int main(){
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=0;i<n;i++)scanf("%lld",&a[i]);
		for(int i=0;i<n;i++)scanf("%d",&x[i]);
		p[0]=s[0]=a[0];
		for(int i=1;i<n;i++)s[i]=a[i]+s[i-1],p[i]=max(p[i-1],a[i]-s[i-1]);
		s[n]=s[n-1];
		if(c==15||c==16||c==17){
			while(q--){
				scanf("%lld%d%lld",&b,&y,&r);
				int k=upper_bound(p,p+n,b)-p-1,k2=upper_bound(x,x+n,r+y)-x-1;
				if(k2<0||k<0)printf("%lld",b);
				else printf("%lld",b+s[min(k,k2)]);
				putchar(q?' ':'\n');
			}
			continue;
		}
		while(q--){
			scanf("%lld%d%lld",&b,&y,&r),to=1;
			int i=lower_bound(x,x+n,y)-x;
			for(int j=i-1,k=i;r&&((j<0||b>=a[j])||(k==n||b>=a[k]));){
				if(to){
					if(k==n||r<x[k]-y)break;
					r-=(x[k]-y),y=x[k];
					if(a[k]<=b)b+=a[k],k++;
					else to=0;
				}
				else{
					if(j<0||r<y-x[j])break;
					r-=(y-x[j]),y=x[j];
					if(a[j]<=b)b+=a[j],j--;
					else to=1;
				}
				if((c==10||c==11||c==12)&&b>=30){
					if(to){
						int p=upper_bound(x,x+n,y+r)-x-1;
						if(p>=k&&k)b+=s[p]-s[k-1];
						else if(p>=k)b+=s[p];
						break;
					}
					else{
						int p=lower_bound(x,x+n,y-r)-x;
						if(p<=j&&p)b+=s[j]-s[p-1];
						else if(p<=j)b+=s[j];
						break;
					}
				}
			}
			printf("%lld%c",b,q?' ':'\n');
		}
	}
}/*
15 1
1 1
63
1
62 0 1

*/