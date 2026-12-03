#include<bits/stdc++.h>
using namespace std;
int in(){
	int ans=0,f=1;
	char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) ans=ans*10+c-'0';
	return ans*f;
}
int C,T;
int n,q;
int a[200010],b[200010];
int u[200010],v[200010];
int w[200010],r[200010];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	C=in();T=in();
	while(T--){
		n=in();q=in();
		for(int i=1;i<=n;i++){
			a[i]=in();b[i]=in();
		}
		for(int i=1;i<n;i++){
			u[i]=in();v[i]=in();
		}
		for(int i=1;i<=q;i++){
			w[i]=in();r[i]=in();
		}
		sort(b+1,b+1+n,greater<>());
		for(int k=1;k<=q;k++){
			int ans=0;
			for(int i=1;i<=n-w[k]-r[k];i++){
				ans+=a[i];
			}
			printf("%d ",ans);
		}
		printf("\n");
	}
	return 0;
} 
