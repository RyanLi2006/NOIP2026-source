#include<bits/stdc++.h>
using namespace std;
#define lo long long
lo vis[10000005];
lo viss[10000005];
lo st,n,q,c,t;
lo mi=1e7,ma=1e-7,a[500005],x[500005],b[500005],y[500005],r[500005];
struct node{
	lo ix,powe;
};
lo maxx1,maxx2;
lo p[100000005];
lo p1[100000005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		memset(p,0,sizeof(p));
		scanf("%lld%lld",&n,&q);
		for(lo i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(lo i=1;i<=n;i++) {
			scanf("%lld",&x[i]);
			if(x[i]>=0) p[x[i]]=a[i];
			else p1[abs(x[i])]=a[i];
			mi=min(mi,x[i]);
			ma=max(ma,x[i]);
		}
		/*cout<<"map:";for(int i=mi;i<=ma;i++) 
		  if(p[i]!=0) cout<<"monster:"<<p[i]<<" "<<"ix:"<<i<<"\n";*/
		for(lo i=1;i<=q;i++) scanf("%lld%lld%lld",&b[i],&y[i],&r[i]);
		for(lo i=1;i<=q;i++){
			memset(vis,0,sizeof(vis));
			memset(viss,0,sizeof(viss));
			st=y[i];
			bool frd=1,cau=0;
			maxx1=y[i],maxx2=y[i];
			//cout<<"\n"<<"road:"<<"\n";
			//cout<<r[i]<<" "<<mi<<" "<<ma<<" "<<st<"\n";
			for(int j=1;j<=r[i];j++){
			  if(frd)	st++;
			  else st--;
			  if(st>=0){
				if(!vis[st]&&p[st]!=0){
					if(p[st]>b[i]) {
						frd=!frd;
						if(maxx1==y[i]) maxx1=st;
						else maxx2=st;
					}
					else {vis[st]=1;b[i]+=p[st];}
				}
			  }
			  else{
			  	if(!viss[abs(st)]&&p1[abs(st)]!=0){
			  		if(p1[abs(st)]>b[i]){
			  			frd=!frd;
			  			if(maxx1==y[i]) maxx1=st;
			  			else maxx2=st;
 					  }
 					else viss[abs(st)]=1,b[i]+=p1[abs(st)];
				  }
			  	
			  }
		      //cout<<"brave:"<<st<<" "<<"power:"<<b[i]<<" "<<"time:"<<j<<"\n";
			  if(st<mi&&!frd) break;
			  if(st>ma&&frd) break;
			  if(maxx1!=y[i]&&maxx2!=y[i]&&p[maxx1]>b[i]&&p[maxx2]>b[i]) break;
			}
			printf("%lld ",b[i]);
		}
		printf("\n"); 
	}
	return 0;
}
