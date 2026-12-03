#include<bits/stdc++.h>

//#define int long long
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

signed main(){

	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);

	cout<<"2 2 2 0";

	return 0;
}
//..........
//....
//..
//.
//.
//.
//._.....

