#include<iostream>
#include<cstring>
#include<cmath>
#include<cstdio>
#include<algorithm>
using namespace std;
const int mx=1e5+10;
int t,a,b,f[mx],top;
long long ans;
bool vis[mx];
int gcd(int x,int y){
	if(x>y) swap(x,y);
	if(x!=0) return gcd(y%x,x);
	else return y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&t,&t);
	for(int i=2;i<=mx-10;i++){
		if(vis[i]) continue;
		else for(int j=2;j*i<=mx-10;j++) vis[i*j]=1;
		f[++top]=i;
	}
	while(t--){
		scanf("%d%d",&a,&b);
		if(a>b) swap(a,b);
		if(b%a==0) {printf("%d\n",b);continue;}
		long long k=(b-a),x,y;
		if(k<=a) {
			y=(a%k==0)?(a/k):(a/k+1);
			x=y*k-a;
		}
		else{
			int d=1;
			while(k>a){
				x=k-a;
				if(k%f[d]==0) k/=f[d];
				else{
					if(d>=top) break;
					else d++;
				}
			}
		}
		if(x) ans=b+x;
		else ans=((long long)(b))*a;
		printf("%lld\n",ans);
	}
	return 0;
}