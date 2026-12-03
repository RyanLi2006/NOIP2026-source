#include <cstdio>
#include <unordered_set>
#define int long long
using namespace std;
int c,a,b,x[105],y[105],f[1005][1005],T;
unordered_set<int> s;
inline int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
inline int min(int x,int y){return x<y?x:y;}
inline int solve(int x,int y){
	if(x==y+1||y==x+1)return x*y;
	int ans=1ll<<62;
	for(int i=0;i<=100000;i++){
		ans=min(ans,(x+i)*(y+i)/gcd(x+i,y+i));
	} 
	return ans;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	scanf("%lld%lld",&c,&T);
	if(!(4<=c<=9)){
		while(T-->0){
			scanf("%lld%lld",&a,&b);
			if(x==y+1||y==x+1){
				printf("%lld\n",a*b);
				continue;
			}
			int ans=1ll<<62;
			for(int i=0;i<=100000;i++){
				ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
			} 
			printf("%lld\n",ans);
		}
	}
	else{
		for(int i=1;i<=T;i++){
			scanf("%lld%lld",x+i,y+i);
			if(x[i]>y[i])x[i]^=y[i],y[i]^=x[i],x[i]^=y[i];
			s.insert(y[i]-x[i]);
		}
		for(auto i:s){
			if(i==0)continue;
			int ct1=1,ct2=4*i;
			for(int j=1;j<=1000;j++){
				if(f[i][j-1]<=i+j-1)f[i][j]=solve(j,i+j);
				else{
					ct1=(ct1%i)+1;
					if(ct1==1){
						ct2+=2*i;
						f[i][j]=f[i][j-1]+ct2;
					}
					else f[i][j]=f[i][j-1];
				}
			}
		}
		for(int i=1;i<=T;i++){
			if(x[i]!=y[i])printf("%lld\n",f[y[i]-x[i]][x[i]]);
			else printf("%lld\n",x[i]);
		}
	}
}
