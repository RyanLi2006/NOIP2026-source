#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,a[5005];unsigned long long ans;bool bl[7][7][7][7][7][7];
//unsigned long long comput(){
//	unsigned long long s=0;
//	for(int i=1;i<=n;i++){
//		s+=(a[i]*s*a[i]*10);
//	}cout<<s<<endl;
//	return s;
//}
void dfs(int b[],int l=1,int r=1,int str=0,int kkk=0){
	unsigned long long int s=0;
	if(kkk==1){for(int k=l;k<=r;k++){b[k]=str;}}
	//if(b[1]==2&&b[2]==1&&b[3]==3)cout<<999999;
	if(bl[b[1]][b[2]][b[3]][b[4]][b[5]][b[6]])return;
	bl[b[1]][b[2]][b[3]][b[4]][b[5]][b[6]]=true;//for(int i=1;i<=n;i++)cout<<b[i]<<" ";cout<<endl;
	for(int i=1;i<=n;i++){s+=b[i];}
	ans+=pow(p,s);
	int c[10];
	for(int i=1;i<=n;i++)c[i]=b[i];
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++)for(int r=i;r<=n;r++){
			//if(kkk==0)cout<<b[1]<<b[2]<<endl;
			dfs(b,l,r,i,1);
			for(int i=1;i<=n;i++)b[i]=c[i];
		}
	}
}
void fk(){
	memset(bl,0,sizeof(bl));
	ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	dfs(a,0,0,0,0);
	cout<<ans%1000000007<<"\n";
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)fk();
	return 0;
}
