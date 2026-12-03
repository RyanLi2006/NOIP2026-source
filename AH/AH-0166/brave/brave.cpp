#include <bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int c,t;
int n,q;
int a[N],x[N];
int main()
{
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
  scanf("%d%d",&c,&t);
  while(t--)
  {
   scanf("%d%d",&n,&q);
   for(int i=1;i<=n;i++) scanf("%d",a+i);
   for(int i=1;i<=n;i++) scanf("%d",x+i);
   x[0]=INT_MIN;
   x[n+1]=INT_MAX;
   while(q--)
   {
	 int y;
	 long long b,res;
	 scanf("%lld%d%lld",&b,&y,&res);
	 int l=1,r=n;
	 
	 while(l<r)
	 {
	  int mid=(l+r)/2;
	  if(y>x[mid]) l=mid+1;
	  else r=mid;
	 }
	 if(x[r]<y) r++;
	 int j=r;
	 bool flag=0;
	 int i=j;
	 while(res>=x[i]-y and flag==0 and i<=n)
	 {
	  if(a[i]<=b) b+=a[i],a[i]=0;
	  else flag=1;
	  i++;
	 }
	 i--;
	 res-=(x[i]-y)*2;
	 i=j;
	 while(flag and res>=y-x[--i] and i>0)
	 {
	  if(a[i]<=b) b+=a[i],a[i]=0;
	 }
	 printf("%lld ",b);
   }
   puts("");
  }
  return 0;
}
