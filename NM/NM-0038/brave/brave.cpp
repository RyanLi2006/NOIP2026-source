#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,qian[500005],hou[500005],wz;
long long a[500005],x[500005],b,y,r;
struct node{
	        long long zb,ll;
           }guai[500005];
bool qwe(node a,node b)
    {
    	return a.zb<b.zb;
	}
int main()
 {
 	freopen("brave.in","r",stdin);
 	freopen("brave.out","w",stdout);
 	scanf("%d%d",&c,&t);
 	while(t--)
 	     {
 	     	scanf("%d%d",&n,&q);
 	     	for(int i=1;i<=n;i++)
 	     	   {
 	     	   	scanf("%lld",&guai[i].ll);
			   }
			for(int i=1;i<=n;i++)
 	     	   {
 	     	   	scanf("%lld",&guai[i].zb);
			   }
			sort(guai+1,guai+1+n,qwe);
			for(int i=1;i<=n;i++)
			   {
			   	a[i]=guai[i].ll;
			   	x[i]=guai[i].zb;
			   }
			for(int i=1;i<=q;i++)
			   {
			   	scanf("%lld%lld%lld",&b,&y,&r);
			   	int le=1,ri=n;
			   	wz=0;
			   	x[0]=y;
			   	a[0]=b;
			   	int nex=-1;
			   	while(le<=ri)
			   	     {
			   	     	int mid=le+(ri-le)/2;
			   	     	if(x[mid]>y) {
			   	     		          nex=mid;
			   	     		          ri=mid-1;
							         }
						  else le=mid+1;
				 	 }
				if(nex==-1) {
					           printf("%lld ",b);
					           continue;
				              }
				qian[0]=nex;
				for(int i=1;i<=n;i++)
				   {
				   	qian[i]=i+1;
				   	hou[i]=i-1;
				   }
				hou[1]=-1;
				int fx=1,cs=0;
				while(r>0)
				     {
				     	if(fx==1) nex=qian[wz];
						  else nex=hou[wz];
						if(nex==-1||nex==n+1) break;
						if(fabs(x[wz]-x[nex])>r) break;
						r-=fabs(x[wz]-x[nex]);
				     	if(b<a[nex]) {
				     		         fx++;
				     		         if(fx==2) fx=0;
				     		         cs++;
				     		         if(cs==2) break;
						            }
						  else {
						  	    cs=0;
						  	    b+=a[nex];
						  	    hou[qian[nex]]=hou[nex];
						  	    qian[hou[nex]]=qian[nex];
						       }
						wz=nex;
					 }
				printf("%lld ",b);
			   }
			printf("\n");
		 }
 	fclose(stdin);
 	fclose(stdout);
 	return 0;
 } 
