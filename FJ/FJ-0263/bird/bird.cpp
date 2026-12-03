#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll const N=5e3+5,mod=1e9+7;
ll op,t;
ll a1[2]={0,1},a2[6][2]={{0,0},{1,0},{0,2},{1,1},{2,2},{1,2}},a3[25][3]={{0,0,0},{0,0,3},{0,2,0},{1,0,0},{1,2,0},{1,1,0},{2,2,0},{1,0,3},{0,2,2},{0,3,3},{0,2,3},{1,1,1},{2,2,2},{3,3,3},{1,2,2},{1,1,2},{1,1,3},{1,2,1},{1,3,3},{1,2,3},{2,2,3},{3,2,3},{2,3,3},{2,2,1},{3,2,2}};
ll n,p;
ll a[N],b[N];
ll ans;
bool k;
ll temp,o;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&op,&t);
	while(t--){
		ans=0;
		scanf("%lld%lld",&n,&p);
		for(int i=0;i<n;i++) scanf("%lld",&a[i]);
		if(n==1){
			for(int i=0;i<2;i++){
				k=1;
				for(int j=0;j<1;j++){
					if(a1[i]==0&&a[j]!=0){
						k=0;
					}
				}
				if(k){
					temp=0;
					for(int j=0;j<1;j++){
						temp+=a1[i];
					}
					o=1;
					for(int i=1;i<=temp;i++) o=(o*p)%mod;
					ans=(ans+o)%mod;
				}
			}
		}
		if(n==2){
			for(int i=0;i<6;i++){
				k=1;
				for(int j=0;j<2;j++){
					if(a2[i][j]==0&&a[j]!=0){
						k=0;
					}
				}
				if(k){
					temp=0;
					for(int j=0;j<2;j++){
						temp+=a2[i][j];
					}
					o=1;
					for(int i=1;i<=temp;i++) o=(o*p)%mod;
					ans=(ans+o)%mod;
				}
			}
		}
		if(n==3){
			for(int i=0;i<25;i++){
				k=1;
				for(int j=0;j<3;j++){
					if(a3[i][j]==0&&a[j]!=0){
						for(int q=0;q<3;q++){
							if(a3[i][q]) b[q]=a3[i][q];
							else b[q]=a[q];
						}
						for(int q=0;q<25;q++){
							if(q==i) continue;
							if(a3[q][0]==b[0]&&a3[q][1]==b[1]&&a3[q][2]==b[2]) k=0;
						}
					}
				}
				if(k){
					temp=0;
					for(int j=0;j<3;j++){
						temp+=a3[i][j];
					}
					o=1;
					for(int i=1;i<=temp;i++) o=(o*p)%mod;
					ans=(ans+o)%mod;
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
// 2026-11-28 11:34		1.0 ¡ª_ ¡ª 
