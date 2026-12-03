//freopen
//long long
//N<<2
//.empty()!!
//delete .in .out files
//N case clear

#include<iostream>
#include<cstdio> 
#define mod 1000000007

using namespace std;

const int N=5010;

int id,T;
int n;
int a[N];
int gl[N];
int mk[N];
long long p;
long long ans;
bool f[N][N];

long long ksm(long long a,int b){
	long long ans=1;
	while(b){
		if(b&1) ans=(ans*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return ans;
}

void dfs(int nw){
	if(nw==n+1){
		for(int i=1;i<=n;++i){
			mk[i]=a[i];
		}
		
		for(int i=1;i<=n;++i){
			for(int j=1;j<=n;++j){
				f[i][j]=false;
			}
			if(gl[i]==i) f[i][i]=true;
		}
		
		for(int len=2;len<=n;++len){
			for(int i=1;i+len-1<=n;++i){
				int j=i+len-1;
				if(f[i][j-1]&&gl[j]>=i&&gl[j]<=j) f[i][j]=true;
				if(f[i+1][j]&&gl[i]>=i&&gl[i]<=j) f[i][j]=true;
				for(int k=i;k<j;++k){
					if(f[i][k]&&f[k+1][j]){
						f[i][j]=true;
						break;
					}
				}
			}
		}
		
		
		
		for(int i=1;i<=n;++i){
//			bool ff=false;
//			for(int j=n;j>=i;--j){
//				if(gl[j]==i&&mk[j]!=gl[j]){
//					ff=true;
//				}
//				if(ff){
//					mk[j]=i;
//				}
//			}
			if(mk[i]==gl[i]) continue;
			if(gl[i]==0) return ;
			if(gl[i]<i){
				bool ff=false;
				for(int j=1;j<=gl[i];++j){
					if(f[j][i-1]){
						ff=true;
						break;
					}
				}
				if(!ff) return ;
				mk[i]=gl[i];
			}
			else{
				for(int j=i;j<=gl[i];++j){
					mk[j]=gl[i];
				}
			}
		}
//		cout<<f[2][2]<<'\n';
		
		
		int s=0;
		for(int i=1;i<=n;++i){
			s+=gl[i];
			
//			cout<<gl[i]<<' ';
		}
//		cout<<'\n';
		
		ans+=ksm(p,s);
		ans%=mod;
		
		return ;
	}
	
	for(int i=0;i<=n;++i){
		gl[nw]=i;
		dfs(nw+1);
	}
	
	return ;
}

int main(){
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>id>>T;
	
	while(T--){
		cin>>n;
		cin>>p;
		
		ans=0;
		
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		
		dfs(1);
		
		cout<<ans<<'\n';
	}
	
	
	return 0;
}
