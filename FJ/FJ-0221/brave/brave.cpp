#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
const int MAXN=5*1E5+10;
struct monster {
	int a,x;
} m[MAXN];
ll n,q,b,y,r;//b=攻击力，r=时间
void solve() {
	int L,R,dr=1,pos,cnt=0;//dr=方向
	for(R=1; R<=n+1; R++) {
		if(m[R].x>=y) {
			break;
		}
	}
	L=R-1;
	pos=R;
	r-=m[R].x-y;
	while(r>=0) {
		if(pos>n or pos<1 or cnt==2)break;
//		cout<<r<<" remain, pos="<<pos<<'\n';
		if(m[pos].a<=b) {
			b+=m[pos].a;
			cnt=0;
			if(dr==1) {
				R++;
				r-=m[R].x-m[pos].x;
				pos=R;
			} else {
				L--;
				r-=m[pos].x-m[L].x;
				pos=L;
			}
		} else {
			cnt++;
			dr=-dr;
			if(dr==1) {
				pos=R;
			} else {
				pos=L;
			}
			r-=m[R].x-m[L].x; 
		}
	}
//	cout<<"ans=";
	cout<<b<<' ';
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--) {
		cin>>n>>q;
		for(int i=1; i<=n; i++) {
			cin>>m[i].a;
		}
		for(int i=1; i<=n; i++) {
			cin>>m[i].x;
		}
		while(q--) {
			cin>>b>>y>>r;
			solve();
		}
		cout<<'\n';
	}
	return 0;
}
