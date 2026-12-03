#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<climits>
#include<string>
#include<cmath>
#include<vector>
#define ll long long
using namespace std;
const int N=1e6+86;
ll n,p;
ll c,t;
ll a[N],b[N];
ll x;
bool f[10][10][10];

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		x=0;
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			b[i]=a[i];
		}
		if(n==1){
			x=a[1];
			for(int i=1;i<=p;i++){
				x*=a[1];
			}
			printf("%lld\n",x+p);
		}
		if(n==2){
			x=pow(p,(a[1]+a[2]));
			if(a[1]!=1){
				x+=pow(p,1+a[2]);
			} 
			if(a[2]!=2){
				x+=pow(p,a[1]+2);
			}
			if(a[1]!=1&&a[2]!=1){
				x+=pow(p,2);
			}
			if(a[1]!=2&&a[2]!=2){
				x+=pow(p,4);
			}
			printf("%lld\n",x);
		}
		if(n==3){
			l[a[1]][a[2]][a[3]]=1;
			x+=pow(p,a[1]+a[2]+a[3]);
			f[1][1][1]=1;
			f[1][2][3]=1;
			f[1][3][3]=1;
			f[1][2][2]=1;
			f[1][1][3]=1;
			f[2][2][3]=1;
			f[1][1][2]=1;
			f[3][2][2]=1;
			f[3][2][3]=1;
			f[3][3][3]=1;
			f[2][2][2]=1;
			
			f[a[1]][a[2]][a[3]]=1;
			f[a[1]][a[2]][3]=1;
			f[a[1]][2][a[3]]=1;
			f[1][a[2]][a[3]]=1;
			f[1][1][a[3]]=1;
			f[2][2][a[3]]=1;
			f[a[1]][2][2]=1;
			f[a[1]][3][3]=1;
			f[a[1]][2][3]=1;
			f[1][2][a[3]]=1;
			f[1][[a[2]][3]=1;
			f[a[1]][a[2]][a[3]]=1;
			for(int i=1;i<=1e3;i++){
				x=0;
				for(int j=1;j<=1e3;j++){
					for(int k=1;k<=1e3;k++){
						if(f[i][j][k]){
							x+=pow(p,i+j+k);
						}
					}
				} 
			}
		}
		printf("%lld\n",x);
	}

	fclose(stdin);
	fclose(stdout);
	return 0;
}

