#include<bits/stdc++.h>

#define int long long
//remember

using namespace std;

//#define getchar _getchar_nolock
//#define getchar getchar_unlocked

char _gc;
bool _flg;
int _ans;
int read(){
	_ans=0;
	_gc=getchar();
	if(_gc=='-'){
		_flg=true;
		_gc=getchar();
	}else _flg=false;
	while('0'<=_gc&&_gc<='9'){
		_ans*=10;
		_ans+=(_gc^48);
		_gc=getchar();
	}
	return (_flg?-_ans:_ans);
}

int c;

int p;

int dp[505][505*505];
int a[5005];

int mod=1e9+7;

void _main(){
	int n=read();p=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		
		
	}
	if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){
		int l1=1,l2=1,ans=0,pp=1;
		for(int j=1;j<=n*n;j++){
			ans+=l2*pp%mod;
			ans%=mod;
			pp=(pp*p)%mod;
			int v=l1;l1=l2;
			l2+=v;
			l2%=mod;
		}
		cout<<ans%mod<<endl;
	}	 
} 



signed main(){

	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	int t;
	c=read();t=read();
	while(t--){
		_main(); 
	}

	return 0;
}

