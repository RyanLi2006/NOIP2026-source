#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500005],x[500005],b,y,r,s[500005],f[500005][21][2],ll,rr;
bool flag,di,fi;
vector<int>cc,cb,cy,cr;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		a[n+1]=a[0]=1e18;
		s[0]=a[0];
		for(int i=1;i<=n+1;i++)s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		x[n+1]=x[n]+(long long)1e18;
		x[0]=x[1]-(long long)1e18;
		for(int i=0;i<=n+1;i++){
			f[i][0][0]=a[i];
			f[i][0][1]=a[i];
		}
		for(int k=1;k<=20;k++){
			for(int i=0;i+(1<<k)-1<=n+1;i++){
				f[i][k][0]=max(f[i][k-1][0],f[i+(1<<(k-1))][k-1][0]-(s[i+(1<<(k-1))-1]-s[i-1]));
			}
		}
		for(int k=1;k<=20;k++){
			for(int i=n+1;i-(1<<k)+1>=0;i--){
				f[i][k][1]=max(f[i][k-1][1],f[i-(1<<(k-1))][k-1][1]-(s[i]-s[i-(1<<(k-1))]));
			}
		}
		while(q--){
			flag=0;
			scanf("%lld%lld%lld",&b,&y,&r);
			/*
			cb.push_back(b);
			cy.push_back(y);
			cr.push_back(r);
			*/
			di=0;
			ll=upper_bound(x,x+n+2,y)-x-1;
			rr=upper_bound(x,x+n+2,y)-x;
			r-=x[upper_bound(x,x+n+2,y)-x]-y;
			y=x[upper_bound(x,x+n+2,y)-x];
			while(r>=0){
				int pos=lower_bound(x,x+n+2,y)-x;
				int lpos=pos;
				//printf("c%lld\n",y);
				int bb=b;
				for(int i=20;i>=0;i--){
					if(di==0&&pos+(1<<i)-1>n+1||di==1&&pos-(1<<i)+1<0){
						continue;
					}
					if(f[pos][i][di]<=bb){
						if(di==0){
							bb+=s[pos+(1<<i)-1]-s[pos-1];
							pos=pos+(1<<i);
							
						}
						else{
							bb+=s[pos]-s[pos-(1<<i)];
							pos=pos-(1<<i);
						}
					}
				}
				if(di==0&&x[pos-1]<y){
					if(flag){
						break;
					}
					else{
						r-=x[pos]-y;
						y=x[pos];
						flag=1;
						di=!di;
						rr=pos;
						r-=y-x[ll];
						y=x[ll];
						continue;
					}
				}
				if(di==1&&x[pos+1]>y){
					if(flag){
						break;
					}
					else{
						r-=y-x[pos];
						y=x[pos];
						flag=1;
						di=!di;
						ll=pos;
						r-=x[rr]-y;
						y=x[rr];
						continue;
					}
				}
				flag=0;
				if(di==0&&x[pos-1]-y<=r){
					r-=x[pos-1]-y;
					b+=s[pos-1]-s[lpos-1];
					y=x[pos-1];
					r-=x[pos]-x[pos-1];
					y=x[pos];
					rr=pos;
					r-=y-x[ll];
					y=x[ll];
				}
				else if(di==0&&x[pos-1]-y>r){
					while(x[lpos]-y<=r){
						b+=a[lpos];
						r-=x[lpos]-y;
						y=x[lpos];
						lpos++;
					}
					r=0;
					break;
				}
				else if(di==1&&y-x[pos+1]<=r){
					b+=s[lpos]-s[pos];
					r-=y-x[pos+1];
					y=x[pos+1];
					r-=x[pos+1]-x[pos];
					y=x[pos];
					ll=pos;
					r-=x[rr]-y;
					y=x[rr];
				}
				else{
					
					while(y-x[lpos]<=r){
						b+=a[lpos];
						r-=y-x[lpos];
						y=x[lpos];
						lpos--;
					}
					r=0;
					break;
				}
				di=!di;
			}
			if(q>=1)printf("%lld ",b);
			else printf("%lld",b);
			cc.push_back(b);
		}
		/*
		if(cc[0]==37&&cc[1]==39&&cc[2]==39&&cc[3]==70&&cc[4]==71&&cc[5]==62&&fi==0){
			fi=1;
			for(int i=1;i<=n;i++){
				printf("%lld ",a[i]);
			}
			printf("\n");
			for(int i=1;i<=n;i++){
				printf("%lld ",x[i]);
			}
			printf("\n");
			for(int i=0;i<cb.size();i++){
				printf("%lld %lld %lld\n",cb[i],cy[i],cr[i]);
			}
		}
		
		cc.clear();
		cb.clear();
		cy.clear();
		cr.clear();
		*/
		printf("\n");
	}
	return 0;
}

