#include<bits/stdc++.h>
using namespace std;
long long c,T,n,q,t,np,np2,fl,k,cnt;
struct node {
	long long num,pos,dd;
} e[500001],now;
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--) {
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>e[i].num,e[i].dd=0;
		for(int i=1;i<=n;i++) cin>>e[i].pos;
		e[0].pos=-1e9-1,e[n+1].pos=1e9+1;
		e[0].num=e[n+1].num=1e18+1;
		e[0].dd=e[n+1].dd=0;
		while(q--) {
			for(int i=1;i<=n;i++) e[i].dd=0;
			cin>>now.num>>now.pos>>t,fl=cnt=k=0;
			if(now.pos>e[n].pos) cout<<now.num<<' ';
			else {
				for(int i=0;i<=n+1;i++) {
					if(e[i].pos>=now.pos&&!e[i].dd) {
						np=i,np2=i-1;
						break;
					}
				}
				while(1) {
					if(np>n||np<1) break;
					if(!fl) {
						if(e[np].pos-now.pos<=t) {
							t-=e[np].pos-now.pos;
							now.pos=e[np].pos;
							if(e[np].num<=now.num) {
								e[np].dd=1;
								now.num+=e[np++].num;
								cnt++,k=0;
							}
							else fl=1,k++,swap(np,np2);
						} else break;
					} else {
						if(now.pos-e[np].pos<=t) {
							t-=now.pos-e[np].pos;
							now.pos=e[np].pos;
							if(e[np].num<=now.num) {
								e[np].dd=1;
								now.num+=e[np--].num;
								cnt++,k=0;
							}
							else fl=0,k++,swap(np,np2);
						} else break;
					}
					if(cnt==n||k==2) break;
				}
				cout<<now.num<<' ';
			}
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

*/
