#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=5e3+5,mod=1e9+7;
int Type,T,n,a[N],p,tmp[N];
ll dp[N][N];
ll ksm(ll a,ll b){
	ll res=1,base=a;
	while(b){
		if(b&1) res=res*base%mod;
		base=base*base%mod;
		b>>=1;
	}
	return res;
}
unordered_map<ll,int> mp;
int cnt;
ll sum;
void dfs(){
	ll num=0;
	for(int i=1;i<=n;i++)
		num=num*(n+1)+a[i];
	if(mp[num]) return ;
	mp[num]=1;
//	for(int i=1;i<=n;i++)
//		cout<<a[i]<<" ";
//	cout<<endl;cnt++;
	int tot=0;
	for(int i=1;i<=n;i++) tot+=a[i];
	sum=(sum+ksm(p,tot))%mod;
	for(int x=1;x<=n;x++){
		for(int l=x;l>=1;l--){
			for(int r=x;r<=n;r++){
				int tmp[15];
				for(int i=1;i<=n;i++) tmp[i]=a[i];
				for(int i=l;i<=r;i++) a[i]=x;
				dfs();
				for(int i=1;i<=n;i++) a[i]=tmp[i];
			}
		}
	}
}
int w[N];
bool check(){
	ll num=0;
	for(int i=1;i<=n;i++) num=(num*(n+1)+w[i]);
	return mp[num];
}
bool haha(){
	for(int i=1;i<=n;i++){
		int lst=0;
		for(int j=1;j<=n;j++){
			if(j!=i&&w[j]!=i) continue;
			if(lst){
				int num=i;
				for(int k=lst;k<=j;k++){
					if(k<=i) num=max(num,a[k]);
					else num=min(num,a[k]);
				}
				if(j<=i){
					if(num<lst+1) return 0;
				}
				else{
					if(num>j-1) return 0;
				}
			}
			lst=j;
		}
	}
	return 1;
}
void abab(int k){
	if(k==n+1){
		if(haha()&&!check()){
			for(int i=1;i<=n;i++) cout<<w[i]<<" ";
			cout<<endl;
		}
		return ;
	}
	for(int i=1;i<=n;i++){
		w[k]=i;
		abab(k+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&Type,&T);
	while(T--){
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		sum=0;
		dfs();
		mp.clear();
		printf("%lld\n",sum);
	}
//	int lim=5;
//	for(n=lim;n<=lim;n++){
//		for(int j=1;j<=n;j++) a[j]=j;
//		dfs();
//		cout<<cnt<<" "<<sum<<endl;
//		cnt=sum=0;
//		abab(1);
//		mp.clear();
//		ll num=0;
//		for(int j=1;j<=n;j++){
//			num=(num+ksm(n-1,j-1)*ksm(n,n-j));
//		}
////		cout<<num<<endl;
//	}
	return 0;
}
/*
depend the T2,I think APIO need 300+
qwq qwq qwq qwq qwq qwq
but I'm a vegetable chicken,so it's difficult to get 300+
TwT~
TwT~
TwT~
Let's consider about T3
*/
