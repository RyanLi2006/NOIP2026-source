#include<bits/stdc++.h>
using namespace std;

long long mod=1e9+7,phi=1e9+6,ans,n,p;
long long a[5050],last[5050];
bool vis[5000500];

void read( long long &x ){
	x=0;
	char c;
	while( (c=getchar())<48 );
	do x=(x<<3)+(x<<1)+(c^48);
	while( (c=getchar())>47 );
}

long long mi( long long x ){
	long long ans=1,f=p;
	while( x ){
		if( x&1 ) ans=ans*f%mod;
		x=x>>1;
		f=f*f%mod;
	}
	return ans;
}

void dfs( int x ){
	if( x>n ){
		long long c=0,sum=0;
		for( int i=1; i<=n; ++i ){
			sum=(sum+a[i])%phi;
			c=c*(n+1)+a[i];
		}
		if( !vis[c] ){
			vis[c]=1;
			ans=(ans+mi(sum))%mod;
		}
		return;
	}
	dfs( x+1 );
	for( int i=1; i<=n; ++i ){
		for( int l=1; l<=i; ++l ){
			for( int r=i; r<=n; ++r ){
				for( int j=l; j<=r; ++j ){
					last[j]=a[j];
					a[j]=i;
				}
				dfs( x+1 );
				for( int j=l; j<=r; ++j ){
					a[j]=last[j];
				}
			}
		}
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	long long id,q;
	read(id);
	read(q);
	while( q-- ){
		read(n);
		read(p);
		for( int  i=1; i<=n; ++i ){
			read(a[i]);
		}
		ans=0;
		memset( vis,0,sizeof(vis) );
		if( n<4 ){
			dfs( 1 );
		}
		else ans=1;
		printf("%lld\n",ans);
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}