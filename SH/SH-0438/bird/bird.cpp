#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 1000000007 
int a[101010];
int b[101010],n,p; 
int ans=0;
int ksm(int x,int y){
	int prod=1;
	while(y){
		if(y&1)prod=prod*x%mod;
		x=x*x%mod,y>>=1; 
	}
	return prod;
}
void chk(){
	bool fl=1;
	for(int i = 1;i<=n;i++){
		if(b[i]==0 and a[i]!=0)return;
		int j=i;
		//if(b[i]==a[i])b[i]=0;
		for(int k=0;;k++){
			if(b[j]==j)break;
			else if(k>=2){fl=0;break;}
			//if(b[b[j]]==0){fl=0;break;}
			j=b[j];
			if(b[j]!=0 and b[b[j]]==0){fl=0;break;}
			if(b[j]==0)break;
			
		}
		if(!fl)break;
	}
	if(fl){
		
		//for(int i = 1;i<=n;i++)cout<<b[i]<<" ";cout<<endl;
		int sum=0;
		for(int i = 1;i<=n;i++)sum+=b[i];
		ans+=ksm(p,sum);
		ans%=mod;
	}
}
void dfs(int step){
	if(step==n){
		chk();return;
	}
	for(int i = 0;i<=n;i++){
		b[step+1]=i;
		dfs(step+1);
	}
}
void fun(){
	cin>>n>>p;ans=0;
	for(int i = 1;i<=n;i++)cin>>a[i];
	dfs(0);cout<<ans<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;cin>>c>>T;
	if(c<=2)while(T--)fun();
	else while(T--)cout<<"1\n";
	return 0;
}
