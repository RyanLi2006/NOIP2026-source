//T3
#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N=6e5+10;
const int mod=1e9+7;

int n,p;
int a[N];

inline int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

inline void init();

signed main(){
//	freopen("bird.in","r",stdin);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	int _c,T;
	cin>>_c>>T;
	while(T--){
		init();
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		
		cout<<(n>=3?ksm(p,n)+ksm(p,n-1)+ksm(p,n-2):(n==2?3:(n==1?1:0)));
	}
	
	return 0;
}

inline void init(){
	for(int i=0;i<=n;i++)a[i]=0;
	n=p=0; 
}
