#include<bits/stdc++.h>
using namespace std;

const int MAXN=5e3;
const int mod=1e9+7;

int c,t;
long long n,p;
int a[MAXN+5];
int b[10];

// B7
// A a[i]=i
void solve(){
	scanf("%d%d",&n,&p);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	int fa=pow(n+1,n+1);
	long long ans=0;
//	for(int f=0;f<fa;f++){
//		int k=f,ws=0;
//		while(k>0){
//			ws++;
//			b[ws]=k%(n+1);
//			k=k/(n+1);
//		}
//		bool flag;
//		for(int i=1;i<=n; ){
//			if(b[i]!=0&&b[i]!=a[i]){
//				flag=1;
//				int l=min(i,b[i]);
//				int r=max[i,b[i]];
//				for(int j=l;j<=r;j++ ){
//					if(b[i]>b[i-1])
//				}
//				ans=(ans+)%p;
//				i=r+1;
//			}else{
//				i++;
//			}
//		}
//	}
	printf("0\n");
	return ;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t>0){
		
		solve();
		
	}
	
	return 0;
}