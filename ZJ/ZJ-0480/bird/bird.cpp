#include<bits/stdc++.h>
using namespace std;
int C,T,n,a[5005],f[1000005],d[5005],v[5005],tmp,s,ss,flag;
long long ans,sss,p;
void dfs(int x){
//	if(d[1]==2) cout<<"a"<<x<<endl;
	if(x==n+1){
		
		tmp=0;s=1;ss=0;
		for(int i=1;i<=n;i++){
			
			tmp+=s*d[i];
			s*=10;ss+=d[i];
		}
		if(f[tmp]==0){
		//	for(int i=1;i<=n;i++) cout<<d[i]<<" ";cout<<endl;
			sss=1;
			for(int i=1;i<=ss;i++) sss=sss%1000000007*p;
			f[tmp]=1;
			ans=(ans%1000000007+sss)%1000000007;
		}flag=0;
		//for(int i=1;i<=n;i++) v[d[i]]=1;
		for(int i=1;i<=n;i++){
			for(int j=1;j<i;j++){
				if(d[j]>=i){
					flag=1;
					break;
				}
			}
			for(int j=i+1;j<=n;j++){
				if(d[j]<=i){
					flag=1;
					break;
				}
			}
			if(flag==1) continue;
			d[i]=a[i];
			tmp=0;s=1;
			for(int i=1;i<=n;i++){

				tmp+=s*d[i];
				s*=10;ss+=d[i];
			}if(f[tmp]==0){
				sss=1;
			//	for(int i=1;i<=n;i++) cout<<d[i]<<" ";cout<<endl;
				for(int i=1;i<=ss;i++) sss=sss%1000000007*p;
				f[tmp]=1;
				ans=(ans%1000000007+sss)%1000000007;
			}
		}d[x]=0;
		return;
	}
	for(int i=1;i<=n;i++){
		//cout<<x<<" "<<i<<" "<<d[i]<<endl;
		if(d[i]==x&&i!=x) continue;
		d[x]=i;
		dfs(x+1);
	}d[x]=0;
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		ans=0;
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=1000000;i++) f[i]=0;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			d[i]=0;
			v[i]=0;
		}
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
