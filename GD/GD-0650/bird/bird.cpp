#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define mod 1000000007
int c,T; 
int base=131;
int ans;
int n;
int p;
const int N=5005;
int a[N];
int ksm(int a,int b){
	int ans=1;
	while(b){
		if(b&1){
			ans=ans*a%mod;
		}
		b>>=1;
		a=a*a%mod;
	}
	return ans;
}
unordered_map<ull,bool> ma;
int nxt[N];
//void dfs(int x,int sum){
//	if(x==n+1){
//		int last=0;
//		int ji[20];
//		for(int i=0;i<=n;i++){
//			nxt[i]=0;
//		}
//		for(int i=1;i<=n;i++){
//			if(a[i]==0){
//				nxt[last]=i;
//				last=i;
//			}
//		}
//		nxt[last]=n+1;
//		last=0;
//		while(last<=n){
//			int tmpcnt=0;
//			for(int i=last+1;i<=min(nxt[last]-1,n);i++){	
//				ji[i]=0;
//			}
//			for(int i=last+1;i<=min(nxt[last]-1,n);i++){
//				if(ji[a[i]]&&a[i]<i) return ;////
//				if(a[i]!=i&&a[i]!=0){
//					tmpcnt++;
//				}
//				ji[a[i]]++;
//				if(a[i]>min(nxt[last]-1,n)||a[i]<last+1){
//					return ;
//				}
//			}
//			if(tmpcnt>0&&tmpcnt==min(nxt[last]-1,n)-last){
//				return ;
//			}
//			last=nxt[last];
//		}
//		for(int i=1;i<=n;i++){
//			cout<<a[i]<<" ";
//		}
//		cout<<endl;
//		ans+=ksm(p,sum);
//		ans%=mod;
//		return ;
//	} 
//	dfs(x+1,sum+a[x]);
//	for(int i=1;i<=n;i++){
//		if(i==a[x]) continue;
//		int tmp=a[x];
//		a[x]=i;
//		dfs(x+1,sum+a[x]);
//		a[x]=tmp;
//	}
//}
void dfs(int x){
	int sum=0;
	ull hsh=0;
	for(int i=1;i<=n;i++){
		sum+=a[i];
		hsh=hsh*base+a[i];
//		cout<<a[i]<<" ";
	}
//	cout<<endl;
	if(ma[hsh]) return ;
	ma[hsh]=1;
//	for(int i=1;i<=n;i++){
//		cout<<a[i]<<" ";
//	}
//	cout<<endl;
	ans+=ksm(p,sum);
	ans%=mod;
	if(double(clock()/CLOCKS_PER_SEC)>=4.5){
		return ;
	}
	for(int i=1;i<=n;i++){
		dfs(x+1);
		for(int r=1;;r++){
			if(r+i-1>n&&i-r+1<1){
				break;
			}
			int tmp1;
			int tmp2;
			if(r+i-1<=n){
				tmp1=a[r+i-1];
				a[r+i-1]=i;
			}
			if(i-r+1>=1){
				tmp2=a[i-r+1];
				a[i-r+1]=i;
			} 
			int tmp=a[i];
			a[i]=i;
			dfs(x+1);
			a[i]=tmp;
			if(i-r+1>=1){
				a[i-r+1]=tmp2;
			} 
			if(r+i-1<=n){
				a[r+i-1]=tmp1;
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		ans=0;
		ma.clear();
		bool flagb=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=0) flagb=0;
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}

