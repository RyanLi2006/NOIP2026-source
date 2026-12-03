#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=505,mod=1e9+7;
int n,p;
int ksm(int a,int b){
	int ans=1;
	while(b){
		if(b&1){
			ans*=a;
			ans%=mod;
		}
		b>>=1;
		a*=a;
		a%=mod;
	}
	return ans%mod;
} 
struct node{
	int a[10];
	int get(int n){
		int mul=1,ans=0;
		for(int i=1;i<=n;i++){
			ans*=mul;
			ans+=a[i];
			mul*=n;
		}
		return ans;
	}
	void print(int n){
		for(int i=1;i<=n;i++)cout<<a[i]<<' ';
		cout<<'\n';
	}
	node(){
		memset(a,0,sizeof(a));
	}
};
int a[N];
map<int,bool>ma;
void solve(){
	ma.clear();
	int ans=0;
	queue<node>q;
	node x;
	for(int i=1;i<=n;i++)x.a[i]=a[i];
	int sum=0;
	for(int i=1;i<=n;i++)sum+=x.a[i];
	ans+=ksm(p,sum);
	ans%=mod;
	q.push(x);
	ma[x.get(n)]=1;
	//x.print(n);
	while(!q.empty()){
		x=q.front();
		q.pop();
		node y=x;
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
					for(int j=l;j<=r;j++){
						y.a[j]=i;	
					}
					if(ma[y.get(n)]==0){
						sum=0;
						for(int i=1;i<=n;i++)sum+=y.a[i];
						ans+=ksm(p,sum);
						ans%=mod;	
						ma[y.get(n)]=1;
						//y.print(n);
						q.push(y);
					}
					y=x;
				}
			}
		}
	}
	cout<<ans%mod<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		solve();
	}
} 
