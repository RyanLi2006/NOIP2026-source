#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500010],x[500010],ans[500010],w[500010];
map<int,int>mp;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if (c==1||c==2||c==4||c==5||c==6){
	while(t--){
		cin>>n>>q;
		for (int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for (int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
			mp[x[i]]=a[i];
		}
		for (int i=1;i<=q;i++){
			int b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			int p=b,now=y,f=1;
			if (mp[now]!=0){
				if (mp[now]<=p){
					p+=mp[now];
					mp[now]=0;
				}else{
					f=0;
				}
			}
			while(r--){
				if (f==1){
					now++;
					if (mp[now]!=0){
						if (mp[now]<=p){
							p+=mp[now];
							mp[now]=0;
						}else{
							f=0;
						}
					}
				}else{
					now--;
					if (mp[now]!=0){
						if (mp[now]<=p){
							p+=mp[now];
							mp[now]=0;
						}else{
							f=1;
						}
					}
				}
			}
			ans[i]=p;
			for (int j=1;j<=n;j++){
		    	mp[x[j]]=a[j];
	    	}
		}
		for (int i=1;i<=q;i++){
			printf("%lld ",ans[i]);
		}
		printf("\n");
		for (int i=1;i<=n;i++){
			mp[x[i]]=0;
		}
	}
	}else{
	while(t--){
		cin>>n>>q;
		for (int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for (int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		for (int i=1;i<=q;i++){
			for (int j=1;j<=n;j++)w[j]=a[j];
			int b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			int f=1,p=b;
			int id=lower_bound(x+1,x+1+n,y)-x,now=0;
			if (id-y<=r){
				now=id;
				r-=id-y;
				if(w[id]<=p){
					p+=w[id];
					w[id]=0;
				}else{
					f=0;
				}
			}else{
				ans[i]=p;
				continue;
			}
			while(r>0&&now<=n&&now>=1){
				if (w[now+1]>p&&w[now-1]>p)break;
				if (f==1){
					while(now<=n){
						now++;
						r-=(x[now]-x[now-1]);
						if (r<0)break;
						if (w[now]<=p){
							p+=w[now];
							w[now]=0;
						}else{
							f=0;
							break;
						}
					}
				}else{
					while(now>=1){
						now--;
						r-=(x[now+1]-x[now]);
						if (r<0)break;
						if (w[now]<=p){
							p+=w[now];
							w[now]=0;
						}else{
							f=1;
							break;
						}
					}
				}
			}
			ans[i]=p;
		}
		for (int i=1;i<=q;i++){
			printf("%lld ",ans[i]);
		}
		printf("\n");
	}
	}
	return 0;
}
