#include<bits/stdc++.h>
#define up(i,j,k) for(int i=j;i<=k;i++)
#define da(i,j,k) for(int i=j;i>=k;i--)
#define endl '\n'
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define pb push_back
#define mp make_pair
//#define int long long
using namespace std;
const int N=5e3+5,M=1e9+7;
int c,t,n,p;
int a[N],b[N];
bool vis[N];
ll num[N*N]; 
ll cnt=0,ans=0;
bool cheque(int i,int x[],bool y[]){
	int to=x[i];
	if(y[i]) return 0;
	y[i]=1;
//	if(vis[to]&&to!=i) return 0;
//	y[to]=1;
	if(to<i){
		up(j,to,i){
			bool flag=1;
			if(x[j]!=to) flag=cheque(j,x,y);
			if(flag==0) return 0;
		}
	}
	if(to>i){
		up(j,i,to){
			bool flag=1;
			if(x[j]!=to) flag=cheque(j,x,y);
			if(flag==0) return 0;
		}
	}
//	if(to==i) return 1;
	return 1;
}
bool check(int x[]){
	up(i,1,n){
//		if(!cheque(x,i)) return 0;
		if(x[i]==0&&a[i]!=0) return 0;
		if(x[i]==i||x[i]==a[i]) continue;
		if((x[i]>i&&(x[x[i]]<=i||x[x[i]]==0))||(x[i]<i&&(x[x[i]]>=i||x[x[i]]==0))) return 0;
		up(j,1,n) vis[j]=0;
//		vis[i]=1;
		bool bbb=cheque(i,x,vis);
//		cout<<bbb<<endl;
		if(bbb==0) return 0;
//		if(bbb==1){
//			up(i,1,n) cout<<x[i]<<" ";
//			cout<<endl;
//		}
	}
	
	return 1;
}
void solve(int pos,int x[],ll sum){
	sum=(sum+M)%M;
//	cout<<pos<<endl;
	if(pos==n+1){
//		cout<<1<<endl;
//		up(i,1,n) cout<<x[i]<<" ";
//		cout<<endl;
		if(check(x)){
//			up(i,1,n) cout<<x[i]<<" ";
//			cout<<endl;			
			cnt++;
			ans+=num[sum];
			ans=(ans+M)%M; 
		}
		return;
	}
	up(i,0,n){
		if(i==0&&a[pos]!=0) continue;
		x[pos]=i;
		solve(pos+1,x,sum+i);
	}
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		memset(b,0,sizeof(b));
		memset(num,0,sizeof(num));
		cnt=ans=0;
		cin>>n>>p;
		p%=M;
		num[0]=1;
		up(i,1,n*n+10){
			num[i]=num[i-1]*p;
			num[i]=(num[i]+M)%M;
//			cout<<num[i]<<endl;
		}
		up(i,1,n) cin>>a[i];
		solve(1,b,0LL);
		cout<<ans<<endl;
	}
	return 0;
}
/*
5s=2.5e9
8pts? 
*/


