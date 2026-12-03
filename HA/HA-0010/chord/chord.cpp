#include<bits/stdc++.h>
#define int long long
#define pir pair<int,int>
using namespace std;
typedef long long ll;
const int N=2e5+5;

inline ll read()
{
	ll x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*f;
}

int a,b;
vector<int> kk;

void work() {
	a=read(),b=read();
	if(a>b) swap(a,b);
	int c=b-a;
	if(c==0) {
		printf("%lld\n",b);
		return ;
	}
	kk.clear();
	for(int i=1;i<=sqrt(c);i++) {
		if(c%i==0) {
			kk.push_back(i);
			if(i*i!=c) kk.push_back(c/i);
		}
	}
	
	int ans=1e18;
	for(int y:kk) {
		int aa=a+((y-a%y)%y),bb=b+((y-b%y)%y);
		ans=min(ans,y*(aa/y)*(bb/y));
	}
	printf("%lld\n",ans);
}

signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
			
	int c=read(),t=read();
	while(t--) work();
	return 0;
}
// big#Surprise@26
