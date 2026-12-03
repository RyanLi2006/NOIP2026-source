#include<bits/stdc++.h>

using namespace std;

#define int long long

inline int Rd(){
	int x=0,f=1; int c=getchar();
	while (c<'0' || c>'9'){
		if (c=='-') f=-1;
		c=getchar();
	}
	while (c>='0'&&c<='9'){
		x=x*10+(c^'0');
		c=getchar();
	}
	return x*f;
}

int gCd(int a,int b){
	if (b==0) return a;
	return gCd(b,a%b);
}

void main_solve(){
	int a=Rd(),b=Rd();
	if (a>b) swap(a,b);
	int tmp=b-a;
	if (tmp==0){
		printf("%lld\n",b);
		return;
	}
	int minn=9000000000000000000ll;

	for (int m=1;m*m<=tmp;m++){
		if (tmp%m==0){
			if (m>=a) minn=min(minn, ((tmp+m)*(m))/(gCd(tmp,m)));
			int n=tmp/m;
			if (n>=a) minn=min(minn, ((tmp+n)*(n))/(gCd(tmp,n)));
		}
	}
	if (a>tmp){
		int m=(((a-1ll)/tmp)+1ll)*tmp;
		minn=min(minn, ((tmp+m)*(m))/(gCd(tmp,m)));
	}
	printf("%lld\n",minn);
	return;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int testnum=Rd(),T=Rd();
	while (T--){
		main_solve();
	}
	
	return 0;
} 
