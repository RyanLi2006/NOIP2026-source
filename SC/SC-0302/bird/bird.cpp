#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=1e9+7;
int c,t,n,p,a[N],b[N];
#define ll long long
ll qpow(ll a,int b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
set<ll> s;
ll ans;
void dfs(int now,ll sum,ll tmp){
	if(now==n+1){
		ll num=tmp;
		int len=0,flag=true,f=false,v;
		if(n!=1){
			while(num){
				++len;
				b[len]=num%10;
				num/=10;
			}
			//	cout<<tmp<<'\n';
			for(int i=1;i<=len;i++){
				//		cout<<i<<' '<<b[i]<<'\n';
				if(b[i]!=i||n==1) f=true;
				if(b[i]!=0&&b[b[len-i+1]]==0){
					flag=false;
					break;
				}
				if(i!=1&&b[i]!=i&&b[i-1]==i&&b[i+1]==i){
					flag=false;
					break;
				}
				if(i!=1&&b[i-1]==b[i+1]&&b[i]>b[i-1]&&b[i]!=i){
					flag=false;
					break;
				}
			}
			v=false;
			for(int j=len-1;j>=1;j--){
				if(b[j]==0){
					v=true;
					break;
				}
				if(b[j]>=b[len]){
					v=true;
					break;
				}
			}
			if((!flag||!f||!v)&&tmp!=0) return;
		}
		if(s.count(tmp)==0){
		//	cout<<tmp<<'\n';
			ans+=qpow(p,sum);
			s.insert(tmp);
		}
		return;
	}
	ll num=tmp;
	tmp=tmp*10+a[now];
	dfs(now+1,sum+a[now],tmp);
	tmp=num;
	tmp=tmp*10+now;
	dfs(now+1,sum+now,tmp);
	tmp=num;
	for(int i=1;i<=n;i++) tmp=tmp*10+i,dfs(now+1,sum+i,tmp),tmp=num;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		s.clear();
		ans=0;
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		dfs(1,0,0);
//		cout<<'\n';
		printf("%lld\n",ans);
	}
	return 0;
}
/*0 3
1 2
0
2 2
1 2
3 1
2 1 0*/