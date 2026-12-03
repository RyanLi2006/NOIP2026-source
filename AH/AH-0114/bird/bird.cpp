#include<iostream>
#include<cstdio>
using namespace std;
const int mo=1e9+7;
int a[20],b[20],n,p,ans;
void dfs(int pos){
	if(pos==n+1){
		int fg=1;
		for(int i=1;i<=n;i++)
			for(int j=1;j<=n;j++)
				if(i!=j&&((b[i]==j&&b[j]==i)||(b[i]==0&&b[j]==i)||(b[i]==j&&b[j]==0)))fg=0;
		if(fg){
			long long sm=0,ss=1;
			for(int i=1;i<=n;i++)
				sm+=b[i];
			for(int i=1;i<=sm;i++)
				ss=ss*p%mo;
			ans=(ans+ss)%mo;
			//for(int i=1;i<=n;i++)
			//	printf("%d ",b[i]);
			//cout<<"\n";
		}
		return ;
	}
	if(a[pos]==0){
		b[pos]=0;
		dfs(pos+1);
	}
	for(int i=1;i<=n;i++){
		b[pos]=i;
		dfs(pos+1);
	}
}
void w(){
	scanf("%d%d",&n,&p);
	ans=0;
	for(int i=1;i<=n;i++)
		scanf("%d",&a[i]);
	dfs(1);
	printf("%d\n",ans);
	return ;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,tt;
	cin>>c>>tt;
	while(tt--){
		w();
	}
	return 0;
}
