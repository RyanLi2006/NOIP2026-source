#include<iostream>
#include<cstring>
using namespace std;
const int N=1e9+7;
int c,t,n,p,a[5001],b[5001],book[5001];
long long pow1[110],pow2[110],cnt=0,ans=0;
void dfs(int x){
	for(int l=1;l<=x;l++){
		for(int r=x;r<=n;r++){
			cnt=0;
			int f=1;
			for(int i=l;i<=r;i++)
			b[i]=x;
			for(int i=1;i<=n;i++){
				if(b[i]!=a[i])
				f=0;
			}
			if(f==0){
				for(int i=1;i<=n;i++)
				cnt+=b[i];
				ans+=pow1[cnt]%N;
				for(int i=1;i<=n;i++)
				b[i]=a[i];
			}
		}
	}
}
void dfs1(int x){
	for(int l=1;l<=x;l++){
		for(int r=x;r<=n;r++){
			cnt=0;
			int f=1;
			for(int i=l;i<=r;i++)
			b[i]=x;
			for(int i=1;i<=n;i++){
				if(b[i]!=a[i])
				f=0;
			}
			if(f==0){
				for(int i=1;i<=n;i++)
				cnt+=b[i];
				ans+=pow2[cnt]%N;
				for(int i=1;i<=n;i++)
				b[i]=a[i];
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	pow1[0]=1;
	for(int i=1;i<=100;i++)
	pow1[i]=pow1[i-1]*2%N;
	scanf("%d%d",&c,&t);
	while(t--){
		ans=0;
		scanf("%d%d",&n,&p);
		memset(pow2,1,sizeof(pow2));
		for(int i=1;i<=n;i++)
		scanf("%d",&a[i]);
		for(int i=1;i<=n;i++)
		b[i]=a[i];
		for(int i=1;i<=n;i++){
			cnt+=a[i];
		}
		if(p==2){
			ans+=pow1[cnt]%N;
			for(int i=1;i<=n;i++){
				cnt=0;
				dfs(i);
			}
			cout<<ans<<"\n";
		}
		if(p==1){
			ans+=pow2[cnt]%N;
			for(int i=1;i<=n;i++){
				cnt=0;
				dfs1(i);
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
