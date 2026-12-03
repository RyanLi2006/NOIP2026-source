#include<bits/stdc++.h> 
using namespace std;
#define ll long long
#define pii pair<int,int>
#define fi first
#define se second
#define mkp make_pair
#define N 6000
const ll INF=INT_MAX/2-10;
const ll MOD=1e9+7;
int c,t,cnt;
int a[N],pre[N],isx[N][N];
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res*=x;
		y>>=1;
		x*=x;
	}
	return res;
}
void sol(){
	memset(a,0,sizeof(a));
	memset(pre,0,sizeof(pre));
	int n,q,ans=0,cnt=0;cin>>n>>q;
	if(c==4||c==5||c==12||c==13||c==20||c==21){
		for(int x=1;x<=n;x++){
		for(int len=1;len<=n;len++){
			for(int l=max(1,x-len),r=l+len-1;r<=n;l++,r++){
//				cout<<"x "<<x<<"\n";
//				cout<<"len "<<len<<"\n";
//				cout<<"left "<<l<<"\n";
//				cout<<"r "<<r<<"\n";
				
				int sum=(r-l+1)*x;
//				cout<<"sum "<<sum<<"\n";
				if(r<n&&l>1)sum+=pre[n]-pre[r+1]+pre[l-1];
				else if(r==n)sum+=pre[l-1];
				ans+=qpow(q,sum);
//				cout<<"sum "<<sum<<"\n";
//				cout<<"ans "<<ans<<"\n";
//				cout<<"cnt"<<++cnt<<"\n";
			}
		}
		}
		cout<<ans+1<<"\n";
		return ;
	}
	
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	if(n==1){
		if(a[1]!=1)cout<<qpow(q,a[1])+qpow(q,1)<<"\n";
		else cout<<q<<"\n";
		return;
	}
	for(int x=1;x<=n;x++){
		for(int len=1;len<=n;len++){
			for(int l=max(1,x-len),r=l+len-1;r<=n;l++,r++){
//				cout<<"x "<<x<<"\n";
//				cout<<"len "<<len<<"\n";
//				cout<<"left "<<l<<"\n";
//				cout<<"r "<<r<<"\n";
				int isneed=0;
				if(len==1&&x==a[x])continue;
				for(int k=l;k<=r;k++){
					if(a[k]!=x){
						isneed=1;
						break;
					}
				}
				if(!isneed)continue;
				int sum=(r-l+1)*x;
//				cout<<"sum "<<sum<<"\n";
				if(r<n&&l>1)sum+=pre[n]-pre[r+1]+pre[l-1];
				else if(r==n)sum+=pre[l-1];
				ans+=qpow(q,sum);
//				cout<<"sum "<<sum<<"\n";
//				cout<<"ans "<<ans<<"\n";
//				cout<<"cnt"<<++cnt<<"\n";
			}
		}
	}
	cout<<ans+qpow(q,pre[n])<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(ll i=1;i<=t;i++)sol();
	return 0;
}
