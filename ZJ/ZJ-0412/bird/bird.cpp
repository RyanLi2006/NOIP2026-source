#include<bits/stdc++.h>
using namespace std;
struct node{
	int a[6];
}ans[10005];
int b[105];
bool cmp(node x,node y){
	if(x.a[1]==y.a[1]){
		if(x.a[2]==y.a[2]){
			return x.a[3]<y.a[3];
		}else{
			return x.a[2]<y.a[2];
		}
	}else{
		return x.a[1]<y.a[1];
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	int t=0;
	while(T--){
		t=0;
		int n,p;
		cin>>n>>p;
		ans[0].a[1]=1e6;
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		if(n==1){
			ans[++t].a[1]=1;
			ans[++t].a[1]=b[1];
		}else if(n==2){
			ans[++t].a[1]=1;
			ans[t].a[2]=b[2];
			ans[++t].a[1]=1;
			ans[t].a[2]=1;
			ans[++t].a[1]=1;
			ans[t].a[2]=2;
			ans[++t].a[1]=b[1];
			ans[t].a[2]=2;
			ans[++t].a[1]=2;
			ans[t].a[2]=2;
			ans[++t].a[1]=b[1];
			ans[t].a[2]=b[2];
		}else if(n==3){
			for(int l1=1;l1<=1;l1++){
				for(int r1=1;r1<=n;r1++){
					for(int l2=1;l2<=2;l2++){
						for(int r2=2;r2<=n;r2++){
							for(int l3=1;l3<=3;l3++){
								for(int r3=3;r3<=n;r3++){
									t++;
									for(int i=l1;i<=r1;i++){
										ans[t].a[i]=1;
									}
									for(int i=l2;i<=r2;i++){
										ans[t].a[i]=2;
									}
									for(int i=l3;i<=r3;i++){
										ans[t].a[i]=3;
									}
									t++;
									for(int i=l1;i<=r1;i++){
										ans[t].a[i]=1;
									}
									for(int i=l3;i<=r3;i++){
										ans[t].a[i]=3;
									}
									for(int i=l2;i<=r2;i++){
										ans[t].a[i]=2;
									}
									t++;
									for(int i=l2;i<=r2;i++){
										ans[t].a[i]=2;
									}
									for(int i=l1;i<=r1;i++){
										ans[t].a[i]=1;
									}
									for(int i=l3;i<=r3;i++){
										ans[t].a[i]=3;
									}
									t++;
									for(int i=l2;i<=r2;i++){
										ans[t].a[i]=2;
									}
									for(int i=l3;i<=r3;i++){
										ans[t].a[i]=3;
									}
									for(int i=l1;i<=r1;i++){
										ans[t].a[i]=1;
									}
									t++;
									for(int i=l3;i<=r3;i++){
										ans[t].a[i]=3;
									}
									for(int i=l1;i<=r1;i++){
										ans[t].a[i]=1;
									}
									for(int i=l2;i<=r2;i++){
										ans[t].a[i]=2;
									}
									t++;
									for(int i=l3;i<=r3;i++){
										ans[t].a[i]=3;
									}
									for(int i=l2;i<=r2;i++){
										ans[t].a[i]=2;
									}
									for(int i=l1;i<=r1;i++){
										ans[t].a[i]=1;
									}
									t++;
									for(int i=l3;i<=r3;i++){
										ans[t].a[i]=3;
									}
									t++;
									for(int i=l2;i<=r2;i++){
										ans[t].a[i]=2;
									}
									t++;
									for(int i=l1;i<=r1;i++){
										ans[t].a[i]=1;
									}
									t++;
									for(int i=l1;i<=r1;i++){
										ans[t].a[i]=1;
									}
									for(int i=l2;i<=r2;i++){
										ans[t].a[i]=2;
									}
									t++;
									for(int i=l2;i<=r2;i++){
										ans[t].a[i]=2;
									}
									for(int i=l1;i<=r1;i++){
										ans[t].a[i]=1;
									}
									t++;
									for(int i=l3;i<=r3;i++){
										ans[t].a[i]=3;
									}
									for(int i=l1;i<=r1;i++){
										ans[t].a[i]=1;
									}
									t++;
									for(int i=l1;i<=r1;i++){
										ans[t].a[i]=1;
									}
									for(int i=l3;i<=r3;i++){
										ans[t].a[i]=3;
									}
									t++;
									for(int i=l2;i<=r2;i++){
										ans[t].a[i]=2;
									}
									for(int i=l3;i<=r3;i++){
										ans[t].a[i]=3;
									}
									t++;
									for(int i=l3;i<=r3;i++){
										ans[t].a[i]=3;
									}
									for(int i=l2;i<=r2;i++){
										ans[t].a[i]=2;
									}
									t++;
								}
							}
						}
					}
				}
			}
			for(int i=1;i<=t;i++){
				for(int j=1;j<=3;j++){
					if(ans[i].a[j]==0)ans[i].a[j]=b[j];
				}
			}
		}
		sort(ans+1,ans+1+t,cmp);
		long long sum=0;
		for(int i=1;i<=t;i++){
			if(ans[i].a[1]==ans[i-1].a[1]&&ans[i].a[2]==ans[i-1].a[2]&&ans[i].a[3]==ans[i-1].a[3])continue;
			sum+=pow(p,ans[i].a[1]+ans[i].a[2]+ans[i].a[3]);
//			cout<<ans[i].a[1]<<" "<<ans[i].a[2]<<" "<<ans[i].a[3]<<" "<<ans[i].a[1]+ans[i].a[2]+ans[i].a[3]<<endl;
		}
		cout<<sum<<endl;
	}
	return 0;
}