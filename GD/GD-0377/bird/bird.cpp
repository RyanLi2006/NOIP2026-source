#include<bits/stdc++.h>
using namespace std;
#define int long long
using pii=pair<int,int>;
#define fi first
#define se second
#define eb emplace_back
inline int read(){
	int c=getchar(),t=1;
	for(;!isdigit(c);c=getchar())if(c=='-')t=-t;
	int res=0;
	for(;isdigit(c);c=getchar())res=(res<<1)+(res<<3),res+=c^48;
	return res*t;
} 
inline void write(int val,string s="\n"){
	if(val<0){
		putchar('-');
		write(-val,s);
		return;
	}
	if(val>=10)write(val/10,(string)"");
	putchar(48^(val%10));
	for(int i=0;i<s.size();i++)putchar(s[i]);
	return;
}

const int N=6,mod=1e9+7;
int hsh(vector<int>arr){
	int res=0;
	while(!arr.empty()){
		res*=7;
		res+=arr.back();
		arr.pop_back();
	}
	return res;
}
int ans=0;
int qpow(int x,int n){
	if(!n)return 1;
	int res=qpow(x,n>>1);
	res=res*res%mod;
	if(n&1)res=res*x%mod;
	return res;
}
int vis[(int)1e6+7];
int p;
void dfs(int n,int col,vector<int>&arr){
	if(vis[hsh(arr)]==col)return;
	vis[hsh(arr)]=col;
	int cnt=0;
	for(int i=0;i<n;i++){
		cnt+=arr[i];
		for(int j=i;j<n;j++){
			for(int k=i;k<=j;k++){
				vector<int>b={};
				for(int l=0;l<n;l++)b.eb(arr[l]);
				for(int l=i;l<=j;l++){
					b[l]=k+1;	
				} 
				dfs(n,col,b);
			}
		}
	}
	ans+=qpow(p,cnt);
	ans%=mod;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	int c=read(),t=read();
	for(int col=1;col<=t;col++){
		vector<int>arr{};
		int n=read();
		p=read();
		ans=0;
		for(int i=1;i<=n;i++){
			arr.eb(read());
		}
		dfs(n,col,arr);
		write(ans);
	}
	return 0;
}
