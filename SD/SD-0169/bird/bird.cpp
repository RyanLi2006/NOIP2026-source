#include<bits/stdc++.h>
using namespace std;
inline long long read(){
	long long x=0;
	bool f=1;
	char c=getchar();
	while(c<48||c>57){
		if(c=='-'){
			f=0;
		}
		c=getchar();
	}
	while(c>=48&&c<=57){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return f?x:-x;
}
inline void write(long long x){
	if(x<0){
		putchar('-');
		write(-x);
		return ;
	}
	if(x>9){
		write(x/10);
	}
	putchar(x%10+'0');
	return ;
}
const int N=5005;
const int mod=1e9+7;
int C,T;
int n;
int a[N];
int b[N];
int vis[N];
long long p,ans;
long long fast(long long a,int b){
	long long fac=1;
	while(b){
		if(b&1){
			fac=fac*a%mod;
		}
		a=a*a%mod;
		b/=2;
	}
	return fac;
}
void dfs(int x){
	if(x==n+1){
		int flag=1;
		int sum=0;
		for(int i=1;i<=n;++i){
			sum+=b[i];
			vis[i]=0;
		}
		for(int i=n;i>=1;--i){
			for(int j=n;j>=1;--j){
				if(b[j]!=i){
					continue;
				}
				if(a[j]!=b[j]){
					vis[i]=j;
				}
				if(j>i){
					for(int k=i;k<=j-1;++k){
						if(b[k]==i){
							continue;
						}
						if(b[k]<j){
							if(a[k]==b[k]){
								if(vis[i]>k){
									vis[b[k]]=max(vis[b[k]],k);	
								}
								continue;
							}
							vis[b[k]]=max(vis[b[k]],k);
							if(a[j]!=b[j]){
								vis[i]=max(vis[i],j);
							}
							continue;
						}
						if(vis[i]>=j){
							flag=0;
							break;
						}
					}
					continue;
				}
				for(int k=j+1;k<=i;++k){
					if(b[k]==i){
						continue;
					}
					if(b[k]>i){
						continue;
					}
					if(b[k]>j&&b[k]<i){
						continue;
					}
					if((a[k]==b[k])&&(a[j]==b[j])){
						if(vis[i]&&k==i){
							flag=0;
							break;
						}
						continue;
					}
					flag=0;
					break;
				}
				if(!flag){
					break;
				}
			}
			if(!flag){
				break;
			}
			if(b[i]==0&&vis[i]){
				flag=0;
				break;
			}
		}
		if(flag){
			ans=ans+fast(p,sum);
//			for(int i=1;i<=n;++i){
//				cout<<b[i]<<" ";
//			}
//			cout<<"\n";
			if(ans>=mod){
				ans-=mod;
			}
		}
		return ;
	}
	b[x]=a[x];
	dfs(x+1);
	for(int i=1;i<=n;++i){
		if(a[x]==i){
			continue;
		}
		b[x]=i;
		if(i<x&&b[i]==0){
			continue;
		}
		dfs(x+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C=read(),T=read();
	while(T--){
		n=read(),p=read();
		ans=0;
		for(int i=1;i<=n;++i){
			a[i]=read();
		}
		dfs(1);
		write(ans);
		putchar('\n');
	}
	return 0;
} 
