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

int gcd(int a,int b){
	return (b==0?a:gcd(b,a%b));
}

void _main(){
	int a=read(),b=read();
	if(a<b)swap(a,b);
	int c=a-b;
	
	if(c==0){
		cout<<a<<endl;
		return;
	}
	
	int ans=a*b/gcd(a,b);
	
	int d;
	int x;
	
	for(int i=1;i*i<=c;i++){
		d=i;
		if(a%d==b%d){
			x=(d-1-(a-1)%d);
			ans=min(ans,(a+x)*(b+x)/d);
		}
		d=c/i;
		if(a%d==b%d){
			x=(d-1-(a-1)%d);
			ans=min(ans,(a+x)*(b+x)/d);
		}
	}
	
	cout<<ans<<endl;
} 

signed main(){

	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c=read(),t=read();
	
	while(t--){
		_main();
	}

	return 0;
}

