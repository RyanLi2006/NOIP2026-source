#include<bits/stdc++.h>
using namespace std;
int C,T,n,q;
long long a[500005],x[500005],b,y,r,ll,rr,lll,rrr,mid,tmp,g,ans,t,flag,maxa,tmpr;
long long f[500005][25],ff[500005][25],p[25],s[500005];
void ss(long long al,long long ar,long long tt,long long now,int dir){
	while(tt>=0&&a[al]<=now||a[ar]<=now){
		//cout<<ar<<"a ";
		if(dir==1&&ar>n||dir==-1&&al<1){
			printf("%lld ",now);
			return;
		}
		if(dir==1){
			if(tt<x[ar]-x[al]||x[ar]>now){
				printf("%lld ",now);
				return;
			}
			while(ar<=n&&tt>=x[ar]-x[al]&&now>=a[ar]){
				now+=a[ar];
				ar++;
			}tt-=x[ar]-x[al];
			if(tt<0){
				printf("%lld ",now);
				return;
			}
			if(a[ar]>now) dir=-1;
		}
		if(dir==-1){
			if(tt<x[ar]-x[al]||x[al]>now){
				printf("%lld ",now);
				return;
			}
			while(al>=1&&tt>=x[ar]-x[al]&&now>=a[al]){
				now+=a[al];
				al--;
			}tt-=x[ar]-x[al];
			if(tt<0){
				printf("%lld ",now);
				return;
			}
			if(a[al]>now) dir=1;
		}
	}return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	p[0]=1;
	for(int i=1;i<=20;i++) p[i]=p[i-1]*2;
	while(T--){
		scanf("%d%d",&n,&q);maxa=0;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);maxa=max(maxa,a[i]);
			f[i][0]=a[i];
			ff[i][0]=i;
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		
		for(int i=1;i<=20;i++){
			for(int j=1;j<=n;j++){
				f[j][i]=max(f[j][i-1],f[j+p[i-1]][i-1]);
			}
		}
		for(int i=1;i<=q;i++){//cout<<i<<" ";
			//cout<<endl;
			scanf("%lld%lld%lld",&b,&y,&r);ans=b;
			ll=lower_bound(x+1,x+n+1,y)-x;
			rr=upper_bound(x+1,x+n+1,y+r)-x-1;
			tmp=log2(rr-ll+1);
			g=max(f[ll][tmp],f[rr-p[tmp]+1][tmp]);
			if(ll>rr||y+r<x[1]){
				printf("%lld ",ans);
				continue;
			}
			if(g<=b){
				ans=b+s[rr]-s[ll-1];
				printf("%lld ",ans);
			}
			else{
				flag=0;
				for(int i=ll;i<=rr;i++){
					if(a[i]>ans){//cout<<"a"<<i<<" "<<a[i]<<" "<<ans<<" ";
						//ans=b+s[i-1]-s[ll-1];
						t=r-(x[i]-y);
						rrr=ll-1;
						lll=lower_bound(x+1,x+n+1,x[i]-t)-x;
						tmp=log2(rrr-lll+1);
						g=max(f[lll][tmp],f[rrr-p[tmp]+1][tmp]);
						if(lll>rrr||x[i]-t>x[i-1]){
							printf("%lld ",ans);flag=1;
							break;
						}
						if(g<=ans){
							ans+=s[rrr]-s[lll-1];
							printf("%lld ",ans);flag=1;
							break;
						}
						else{
							for(int j=rrr;j>=lll;j--){
								if(a[j]>ans){
									//ans+=s[rrr]-s[j];
									if(ans<a[i]){
										printf("%lld ",ans);flag=1;
										break;
									}
									else{
										ss(j,i,t-(x[i]-x[j]),ans,1);
										flag=1;
									}
								}ans+=a[j];
							}if(flag==0){
								printf("%lld ",ans);
								flag=1;
							}break;
						}
					}ans+=a[i];
				}if(flag==0){
					printf("%lld ",ans);
					flag=1;
				}
			}
		}printf("\n");
	}
	return 0;
}
