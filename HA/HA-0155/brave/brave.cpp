#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll maxn=5e5+5,maxq=6e5+6;
ll c,t,n,q; 
ll a[maxn],x[maxn],b[maxq],y[maxq],r[maxq],ans[maxq];
int main(){
		freopen("brave.in","r",stdin);
		freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		
	memset(a,0,sizeof(a));
	memset(x,0,sizeof(x));
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++)cin>>b[i]>>y[i]>>r[i];
		for(int i=1;i<=q;i++){
			ll t=0,l,rr,now,fx=1,pos;
			ans[i]=b[i];
			if(y[i]>x[n])ans[i]=b[i];
			for(int j=1;j<=n;j++){if(x[j]>y[i])break;++t;}
			rr=t,l=t;
			rr++;
			pos=y[i];
			now=r[i];
			while(1){
				if(now<=0)break;
				if(a[rr]>ans[i]&&a[l]>ans[i])break;
				if(rr>n||pos>=x[n]||l<0)break;
				if(fx==1){	
					if(now-(x[rr]-pos)>=0&&ans[i]>=a[rr]){
					ans[i]+=a[rr],now-=(x[rr]-pos),pos=x[rr],rr++;
					}else{if(now-(x[rr]-pos<0))break;
						if(now-(pos-x[l]+(x[rr]-pos)*2)>=0&&ans[i]>=a[l]){fx=2;ans[i]+=a[l];now-=(pos-x[l]+(x[rr]-pos)*2);pos=l;l--;
						}else{break;}}}
				if(fx==2){
					if(now-(pos-x[l])>=0&&ans[i]>=a[l]){
						ans[i]+=a[l],now-=(pos-x[l]),pos=x[l],l--;
					}else{if(now-(pos-x[l])<0)break;
						if(now-(x[rr]-pos+(pos-x[l]*2))>=0&&ans[i]>=a[rr]){	fx=1;ans[i]+=a[rr];now-=(x[rr]-pos+(pos-x[l]*2));pos=rr;rr++;
						}else{
							break;
						}
					}
				}
				}
			
			}
				for(int i=1;i<=q;i++){
			cout<<ans[i]<<" ";
		}
		cout<<'\n';
}
	return 0;}
		
	
