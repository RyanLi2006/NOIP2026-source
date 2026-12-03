#include<bits/stdc++.h>
using namespace std;
const long long P=998244353,mod=1e9+7;
long long c,T,n,p,a[5010],b[5010],sum1[5010],sum2[5010];
set<pair<long long,long long> >s;
bool check(long long st){
	for(int i=1;i<=n;i++)sum1[i]=sum2[i]=0;
	for(int i=n;i>=1;i--){
		if((st&(1<<(i-1)))==0)continue;
		if(sum1[b[i]]==0)sum1[b[i]]=i;
	}
	for(int i=1;i<=n;i++){
		if((st&(1<<(i-1)))==0)continue;
		if(sum2[b[i]]==0)sum2[b[i]]=i;
	}
	for(int i=1;i<=n;i++){
		if((st&(1<<(i-1)))==0)continue;
		if((st&(1<<(b[i]-1)))==0)return false;
		if(b[i]==b[b[i]])continue;
		if(b[i]<=i&&sum1[b[b[i]]]>i&&(b[i]!=b[i+1]||(st&(1<<(b[i]-1)))!=(st&(1<<(b[i+1]-1))))&&i!=n)return false;
		if(b[i]>=i&&sum1[b[b[i]]]<i&&(b[i]!=b[i-1]||(st&(1<<(b[i]-1)))!=(st&(1<<(b[i-1]-1))))&&i!=1)return false;
	}
	return true;
}
void DFS(long long st,long long u){
//	cout<<u<<endl;
	if(u==n){
		long long PP=P,res=0,cnt=0;
		if(check(st)){
//			cout<<"kkkk\n";
			for(int i=1;i<=n;i++)res+=PP*b[i],res%=mod,PP*=P,PP%=mod,cnt+=b[i];
//			cout<<endl;
			s.insert(make_pair(res,cnt));
		}
		return ;
	}
	if((st&(1<<u))==0)b[u+1]=a[u+1],DFS(st,u+1);
	else {
		for(int i=1;i<=n;i++){
			b[u+1]=i,DFS(st,u+1);
		}
	}
}
long long qsm(long long a,long long b){
	if(b==1)return a;
	if(b==0)return 1;
	long long res=qsm(a,b/2);
	if(b%2==0)return res*res%mod;
	else return res*res%mod*a%mod;
}
void solve(){
	scanf("%lld%lld",&n,&p);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(int i=0;i<(1<<n);i++){
		DFS(i,0);
	}
	long long ans=0;
	while(!s.empty()){
//		cout<<(*s.begin()).second<<endl;
		ans+=qsm(p,(*s.begin()).second);
		ans%=mod,s.erase(s.begin());
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	if(c<=2)while(T--)solve();
	return 0;
}
