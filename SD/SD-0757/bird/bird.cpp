#include<bits/stdc++.h>
using namespace std;
const int N=5010;
const int mod=1e9+7;
int a[N],b[N];
int flag[100],ss[100],pw[100];
void solve(){
	int n,p;
	scanf("%d%d",&n,&p);
	pw[0]=1;
	for(int i=1;i<100;i++){
		pw[i]=pw[i-1]*p%mod;
	}
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	vector<array<int,3>> v;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			for(int k=i;k<=n;k++){
				v.push_back({j,k,i});
			}
		}
	}
	for(int i=0;i<100;i++){
		flag[i]=0;
	}
	do{
		for(int i=1;i<=n;i++){
			b[i]=a[i];
		}
		for(auto it:v){
			int now=1,val=0,sum=0;
			for(int i=1;i<=n;i++){
				val+=now*b[i];
				now*=4;
				sum+=b[i];
			}
			flag[val]=1;
			ss[val]=sum;
			int l=it[0],r=it[1],x=it[2];
			for(int i=l;i<=r;i++){
				b[i]=x;
			}
		}
		int now=1,val=0,sum=0;
		for(int i=1;i<=n;i++){
			val+=now*b[i];
			now*=4;
			sum+=b[i];
		}
		flag[val]=1;
		ss[val]=sum;
	}while(next_permutation(v.begin(),v.end()));
	long long ans=0;
	for(int i=0;i<100;i++){
		if(flag[i]){
			ans=(ans+pw[ss[i]])%mod;
		}
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		solve();
	}
	return 0;
}
