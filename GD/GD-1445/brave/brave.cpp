#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5;
int c,t,n,q;
int a[N],x[N],b[N],y[N],r[N],vis[N][5];
//维护两个变量lst和rst
//lst表示如果往左，第一个碰到的怪物编号
//rst同理 
//vis[i][1/2]表示是否以右/左的朝向来过点i 
void sovle(){
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
	for(int i=1;i<=q;i++){
		scanf("%lld%lld%lld",&b[i],&y[i],&r[i]);
		for(int j=1;j<=n;j++)vis[j][1]=vis[j][2]=0;
		int ll=1,rr=n,ans=-1;
		while(ll<=rr){
			int mid=(ll+rr)/2;
			if(x[mid]>y[i])ans=mid,rr=mid-1; 
			else ll=mid+1;
		}
		if(ans==-1){
			printf("%lld",b[i]);
			if(i!=q)printf(" ");
			continue;
		}
		int lst=ans-1,rst=ans,cx=1,zb=y[i];
		while(r[i]>0){
			int dist=0;
			if(cx==1){
				if(rst>n)break;
				dist=x[rst]-zb;
				if(r[i]<dist)break;
				if(vis[rst][cx])break;
				vis[rst][cx]=1;
			    r[i]-=dist,zb=x[rst];
			    if(b[i]>=a[rst])b[i]+=a[rst],rst++;
			    else cx=3-cx;
			}else{
				if(lst<1)break;
				dist=zb-x[lst];
				if(r[i]<dist)break;
				if(vis[lst][cx])break;
				vis[lst][cx]=1;
			    r[i]-=dist,zb=x[lst];
			    if(b[i]>=a[lst])b[i]+=a[lst],lst--;
			    else cx=3-cx;
			} 
		} 
		printf("%lld",b[i]);
		if(i!=q)printf(" ");
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    for(int i=1;i<=t;i++){
    	sovle();
    	if(i!=t)printf("\n");
	}
	return 0;
}
