#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define fi first
#define se second
#define pii pair<int,int>
#define pb push_back
const int N = 6e5+10 , inf = 0x3f3f3f3f3f3f3f3f;
int a[N],x[N];
using namespace std;
void solveA(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	x[0]=-inf,x[n+1]=inf;
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=q;i++){
		int b,y,t;
		cin>>b>>y>>t;
		int id=lower_bound(x+1,x+n+1,y)-x;
		int st=id-1,en=id;
		while(t>=0){
			if(id==n+1 or id==0) break;
//			cout<<y<<' ';
			t-=abs(x[id]-y);
			y=x[id];
			if(t<0) break;
			 
			if(b>=a[id]){
//				cout<<id<<' ';
				b+=a[id];
				if(id==en) en=++id;
				else st=--id;
			} 		
			else{
				t-=x[en]-x[st];
				if(t>=0){
					if(id==en) id=st,y=x[st];
					else id=en,y=x[en];
				} 
				else break;
			}

		}
		cout<<b<<' ';
	}
	cout<<endl;
}
signed main(){

	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);

	int test,T;
	cin>>test>>T;
	while(T--) solveA();

	return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1

0 1
5 1
1000 1 2 3 4
1 3 4 5 6
11 2 3

0 1
6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000


*/
//big#Surprise@26

