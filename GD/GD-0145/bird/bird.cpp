#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int C,T,n,p,a[N],b[N],c[N],vis[200005],ans;
queue<int>q;
int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int get1(int a[]){
	int sum1=0;
	for(int i=1,lst=1;i<=n;i++,lst*=(n+1)){
		sum1+=a[i]*lst;
	}
	return sum1;
}
int get2(int a[]){
	int sum2=0;
	for(int i=1;i<=n;i++) sum2+=a[i];
	return ksm(p,sum2);
} 
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	ans=0;
	int num=get1(a);
	q.push(num);
	vis[num]=T+2;
	while(!q.empty()){
		int now=q.front();
		q.pop();
		for(int i=1,lst=1;i<=n;i++,lst*=(n+1)){
			b[i]=now%(lst*(n+1))/lst;
		}
		ans=(ans+get2(b))%mod;
		for(int x=1;x<=n;x++){
			for(int l=x;l>=1;l--){
				for(int r=x;r<=n;r++){
					for(int i=1;i<=n;i++){
						if(i<l||i>r) c[i]=b[i];
						else c[i]=x;
					}
					int sum=get1(c);
					if(vis[sum]!=T+2){
						vis[sum]=T+2;
						q.push(sum);
					} 
				}
			}
		}
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--) solve(); 
	return 0;
}
