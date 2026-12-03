#include<bits/stdc++.h>
#define int long long
#define N 2010
using namespace std;
int c,T,n,q,L,R,face;
int a[N],X[N],cnt[N];
inline int ABS(int x){
	return (x>0?x:-x);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) {cin>>a[i];}
		for(int i=1;i<=n;i++) cin>>X[i];
		for(int i=1,b,y,r;i<=q;i++){
			for(int i=1;i<=n;i++) cnt[i]=0;
			cin>>b>>y>>r;face=1;
			int next=-1;
			for(int i=1;i<=n;i++){
				if(X[i]>y){
					next=i;
					L=i-1,R=i;
					break;
				}
			}
			if(next==-1){
				cout<<b<<' ';
				continue; 
			}
			bool flagcout=0;
//			cout<<"L="<<L<<" R="<<R<<'\n';
			while(r>0){
//				cout<<"next="<<next<<'\n';
				if(next<1||next>n){
					cout<<b<<' ';
					flagcout=1;
					break;
				}
				int S=ABS(X[next]-y);
				if(S>r){
					cout<<b<<' ';
					flagcout=1;
					break;
				}
				r-=S;y=X[next];
				if(a[next]<=b){
					b+=a[next];
					
					if(face==1){
						next++;
						R=next;
					}else{
						next--;
						L=next;
					}
				}else{
					face^=1;
					cnt[next]++;
					if(cnt[next]>=3){
						cout<<b<<' ';
						flagcout=1;
						break;
					} 
					if(face==1){
						next=R;
					}else{
						next=L;
					}
				}
			}
			if(!flagcout) cout<<b<<' ';
			
		}cout<<'\n';
	}
}

/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
