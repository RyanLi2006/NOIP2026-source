#include<bits/stdc++.h>
using namespace std;
int tot=25,c,t,z1[20005],z2[20005],zs[205]={0,2,3,5,7,11,13,17,19,23,29,31,37,41,47,53,59,61,67,71,73,79,83,89,97,101};
void r(int a){
	for(int j=103;j<=10000;j++){
		int flag=1;
		for(int k=1;k<=sqrt(j);k++){
			if(j%k==0){
				flag=0;
			}
		}
		if(flag==1){
			zs[++tot]=j;
		}
	}
}
int gcd(long long x){//ÅÐ¶ÏÖÊ 
	for(long long m=2;m<=sqrt(x);m++){
		if(x%m==0){
			return m;
		} 
	}
	return 1;
}
long long find(long long x,long long y){
	for(int j=1;j<=tot;j++){
		for(int n=1;n<=100;n++){
			if(x%zs[j]==0){
				z1[j]++;
				x=x/zs[j];
			}else{
				break;
			}
		}
	}
	for(int j=1;j<=tot;j++){
		for(int n=1;n<=100;n++){
			if(x%zs[j]==0){
				z2[j]++;
				y=y/zs[j];
			}else{
				break;
			}
		}
	}
	long long cnt=1;
	for(int i=1;i<=tot;i++){
		if(z1[i]==0&&z2[i]==0){
			continue;
		}else{
			int cs=max(z1[i],z2[i]);
			for(int l=1;l<=cs;l++){
				cnt=cnt*zs[i];
			}
		}
	}
	return cnt;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	r(1);
	for(int i=1;i<=t;i++){
		memset(z1,0,sizeof(z1));
		memset(z2,0,sizeof(z2));
		long long a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(abs(a-b)==1){
				cout<<a*b<<endl;
				continue;
		}else if(abs(a-b)<=1000){//1~9+13~15
		if(a>b){
			swap(a,b);
		}
			long long ans=1005;
			for(int j=0;j<=1000;j++){
				if((b+j)%(a+j)==0){
					ans=min(ans,b+j);
				}
			}
			cout<<ans<<endl;
		}else if(gcd(abs(b-a))==1){//C
			if(abs(b-a)>=a&&abs(b-a)<b){
				cout<<2*abs(b-a)<<endl;
				continue;
			}else{
				if(b%(b-a)==0&&a%(b-a)==0){
					cout<<find(a,b)<<endl;
					continue;
				}else{
					int gs;
					gs=b/(b-a)+1;
					gs=gs*(b-a);
					cout<<find(a+gs-b,gs)<<endl;
					continue;
				}	
			}
		}
	}
	return 0;
} 
