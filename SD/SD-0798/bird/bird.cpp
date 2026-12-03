#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while (c<'0' || c>'9'){
		if (c=='-') f=-1;
		c=getchar();
	}
	while ('0'<=c && c<='9'){
		x=x*10+(c-'0');
		c=getchar();
	}
	return x*f;
}
const int N=1e6;
const int mod=1e9+7;
int ac,t;
int n,p,m;
int a[N+5];
bool b[N+5];
int c[N+5],d[N+5],ans;
int qpow(int a,int b,int p){
	int res=1;
	while (b!=0){
		if (b&1){
			res=res*a%p;
		}
		a=a*a%p;
		b>>=1;
	}
	return res;
}
void dfs(int num_){
	int num=num_,sum=0;
	for (int i=1;i<=n;i++){
		c[i]=num%m;
		num/=m;
		d[i]=c[i];
		sum+=c[i];
	}
	ans+=qpow(p,sum,mod);
	ans%=mod;
	b[num_]=1;
//	for (int i=1;i<=n;i++){
//		cout<<c[i]<<' ';
//	}
//	puts("");
//	cout<<num_<<'\n';
	for (int l=1;l<=n;l++){
		for (int r=l;r<=n;r++){
			for (int pos=l;pos<=r;pos++){
				for (int i=l;i<=r;i++){
					c[i]=pos;
				}
//				if (c[1]==2 && c[2]==1){
//					cout<<"******\n";
//				}
				int nnum=0,base=1;
				for (int i=1;i<=n;i++){
					nnum+=c[i]*base;
					base*=m;
				}
//				if (nnum==2+1*4+3*4*4){
//					cout<<"----------\n";
//				}
				if (b[nnum]==0){
					dfs(nnum);
				}
				int num=num_;
				for (int i=1;i<=n;i++){
					c[i]=num%m;
					num/=m;
				}
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&ac,&t);
	while (t--){
		scanf("%lld%lld",&n,&p);
		m=n+1;
		int num=0,base=1;
		for (int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			num+=a[i]*base;
			base*=m;
		}
		ans=0;
		memset(b,0,sizeof(b));
		dfs(num);
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
