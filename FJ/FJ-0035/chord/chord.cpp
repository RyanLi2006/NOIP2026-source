#include <bits/stdc++.h>
using namespace std;

#define x first
#define y second

typedef long long ll;
typedef pair<int,int> PII;

int read() {
	int n=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9') {
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9') {
		n=(n<<1)+(n<<3)+ch-'0';
		ch=getchar();
	}
	return f==1?n:-n;
}

void write(ll x) {
	if(x<0) {
		putchar('-');
		x=-x;
	}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}

//=====================================================//

const ll INF=1e18;

ll a,b;

//=====================================================//

void input() {
	a=read(),b=read();
}

void work() {
	if(a==b) {
		write(a),putchar('\n');
		return;
	}
	if(a>b) swap(a,b);
	ll m=INF;
	ll c=b-a,t,x,dd;
	for(ll d=1;d*d<=c;d++) {
		if(c%d!=0) continue;
		t=((b%d==0)?b/d:b/d+1);
		x=t*d-b;
		m=min(m,(a+x)*(b+x)/d);
		if(d*d==c) continue;
		dd=c/d;
		t=((b%dd==0)?b/dd:b/dd+1);
		x=t*dd-b;
		m=min(m,(a+x)*(b+x)/dd);
	}
	write(m),putchar('\n');
}

int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T;
	read(); T=read();
	while(T--) {
		input();
		work();
	}
	return 0;
}

