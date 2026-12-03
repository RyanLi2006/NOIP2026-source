#include<bits/stdc++.h>
using namespace std;
int N=1000,N2=30000;
int a[10];
int b[10];
bool f[7][7][7][7][7][7];
int rd(int l,int r){
	int ret=rand()*rand()+rand();
	ret+=114514;
	ret=abs(ret);
	return ret%(r-l+1)+l;
}
int pw(int x,int y){
	if(y==0) return 1;
	int ret=1;while(y--) ret*=x;
	return ret;
}
int ans=0;
int n,q,t[10];
void dfs(int k){
	if(k>n){
	//	cout<<endl;
		//cout<<f[t[1]][t[2]][t[3]][t[4]][t[5]][t[6]]<<endl;
		//cout<<f[0][0][0][0][0][0]<<endl;
		if(f[t[1]][t[2]][t[3]][t[4]][t[5]][t[6]]==0) return;
		int sum=0;
		for(int i=1;i<=n;i++) sum+=t[i];
	//	cout<<endl;
		ans+=pw(q,sum);return;
	}
	for(int i=0;i<=n;i++){
		t[k]=i;
		dfs(k+1);
	}
	return;
}
int main(){//pleeaeaeaaseQaQ
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;cin>>c>>t;
	srand(time(0));
	while(t--){
		cin>>n>>q;ans=0;
		for(int i=1;i<=n;i++) cin>>a[i],b[i]=a[i];
		f[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]=1;
		for(int i=1;i<=N;i++){
			int l=rd(1,n),r=rd(l,n),x=rd(l,r);
			f[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]=1;
				//cout<<l<<" "<<r<<" "<<x<<endl;
			for(int k=l;k<=r;k++) a[i]=x;
			for(int j=1;j<=N2;j++){
				
				int l=rd(1,n),r=rd(l,n),x=rd(l,r);
				//cout<<l<<" "<<r<<" "<<x<<endl;
				for(int k=l;k<=r;k++) a[i]=x;
				f[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]=1;
			}
	//	cout<<"T"<<f[0][0][0][0][0][0]<<endl;
			for(int j=1;j<=n;j++) a[i]=b[i];
		}
		dfs(1);cout<<ans<<endl;
	//		cout<<'t'<<endl;
		memset(f,0,sizeof(f));
	}
	return 0;
}
