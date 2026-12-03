#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 5005
#define pii pair<int,int> 
#define fi first
#define se second
#define endl '\n'
inline int read(){
	char ch=getchar();
	int x=0,f=1;
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			f=-1;
		}
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch-'0');
		ch=getchar();
	}
	return x*f; 
}
int cid,T,a[N],n,p,ch[N],mod=1e9+7,t[N],ans,ban[N];
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1){
			res=(res*x)%mod;
		}
		x=(x*x)%mod;
		y>>=1;
	}
	return res;
}
void dfs(int x){
	if(x>n){
		int sum=0;
		bool f=true;
		for(int i = 1;i <= n;i++){
			ban[i]=0;
			sum+=ch[i];
			if(ch[i]!=i){
				if(ch[i]<i){
					for(int j = ch[i];j < i;j++){
						if(ch[j]>=i){
							f=false;
						}
					}
				}else{
					for(int j = i+1;j <= ch[i];j++){
						if(ch[j]<=i){
							f=false;
						}
					}
				}
			}
			if(!f&&a[i]==ch[i]){
				f=true;
				ban[i]=1;
			}
			if(!f){
				break;
			}
		}
		for(int i = 1;i <= n;i++){
			if(ch[i]!=i&&a[i]!=ch[i]){
				if(ch[i]<i){
					for(int j = ch[i];j < i;j++){
						if(ban[j]){
							f=false;
						}
					}
				}else{
					for(int j = i+1;j <= ch[i];j++){
						if(ban[j]){
							f=false;
						}
					}
				}
			}
		}
		if(f){
//			for(int i = 1;i <= n;i++){
//				cout << ch[i] << " "; 
//			}
//			cout << endl;
//			cout <<sum << endl;
			ans=(ans+qpow(p,sum))%mod;
		}
		return ;
	}
	for(int i = 0;i <= n;i++){
		if(a[x]!=0&&i==0){
			continue;
		}
		ch[x]=i;
		dfs(x+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
//	freopen("aaa.out","w",stdout);	
	cid=read(),T=read();
	while(T--){
		n=read(),p=read();
		for(int i = 1;i <= n;i++){
			a[i]=read();
		} 
		ans=0;
		dfs(1);
		cout << ans << endl;
	}
	return 0;
} 
