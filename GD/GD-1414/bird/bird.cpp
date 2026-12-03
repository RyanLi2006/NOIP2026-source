#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5000+10;
const int M=1e6+10;
const int K=15;
const int mod=1e9+7;
const int INF=0x3f3f3f3f;
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f*=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
inline void write(int x){
	if(x<0)x=-x,putchar('-');
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int C,T;
int n,p;
int a[N];
int dp[N][N];
int k[N];//k[i]:第i户记住了k[i] 
int ans;
int q_pow(int x,int y){
	int ans=1;
	while(y){
		if(y&1){
			ans=ans*x%mod;
		}
		y=y>>1;	
		x=x*x%mod;
	}
	return ans;
}
unordered_map<int,bool> mp;
void dfs(int u/*当前点*/,int sum/*总和*/){
	sum%=mod;
	if(u>n){//结束 
		int res=0;
		for(int i=1;i<=n;++i){
//			cout<<k[i]<<" ";
			res=res*10+k[i];
		}
		if(mp[res])return;
		mp[res]=1;
		ans+=q_pow(p,sum);
//		cout<<endl;
//		cout<<"sum:"<<sum<<endl;
		return;
	}
	for(int i=0;i<=n;++i){//枚举记住谁 
		if(i==0){
			if(a[u]!=0)continue;
			bool f=1;
			for(int j=i-1;j>=1;--j){
				if(k[j]>=u){//有跨越 
					f=0;
					break;
				}
			}
			if(f){
				k[i]=0;
				dfs(u+1,sum);
			}
			continue;
		}
		if(i==u){
			k[u]=i;//记住自己的话可以最后记 
			dfs(u+1,sum+i);
			continue;
		}
		if(i>u){
			k[u]=i;
			dfs(u+1,sum+i);//先后记住的话，前面的对自己没影响 
			continue;
		}
		//向前记
		bool f=1;
		for(int j=u-1;j>=i;--j){
			if(k[j]==0){//有没记的，不可以 
				f=0;
				break;
			}
			if(k[j]>=u){//k[j]==u则u要唱，k[j]>u则会影响 
				f=0;
				break;
			}
		}
		if(!f)continue;
		k[u]=i;
		dfs(u+1,sum+i);
	}
}
signed main(){
//	srand(time(NULL));
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
//	cout<<q_pow(2,2);
	C=read(),T=read();
	while(T--){
		n=read(),p=read();
		ans=0;
		for(int i=1;i<=n;++i){
			a[i]=read();
		}
		dfs(1,0);
		write(ans);
		putchar('\n');
	}
	return 0;
}

