#include<bits/stdc++.h>
using namespace std;
int n,q;
int INF=1e9+7;
int a[1000000];
long long power(long long a,int b){
	long long x=1;
	while(b){
		if(b&1) x=x*a%INF;
		a=a*a%INF;
		b>>=1;
	}
	return x;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n==1){
			if(a[1]==0){
				cout<<q+1<<"\n";
			}
			else cout<<q<<"\n";
		}
		else if(n==2){
			int n=power(q,3)%INF+power(q,4)%INF+power(q,2)%INF;
			if(a[1]==0){
				n=n+power(q,2)%INF;
				if(a[2]==1) n=n+q%INF;
				if(a[2]==0) n=n+1%INF;
			}
			if(a[1]==1){
				if(a[2]==0) n=n+1%INF;
			}
			if(a[1]==2){
				if(a[2]==1) n=n+power(q,3)%INF;
				if(a[2]==0) n=n+power(q,2)%INF;
			}
			cout<<n<<"\n";
		}
	}
	return 0;
}
/*
111 112 113 121 122 123 133
222 223 233
323 333

11(3) (1)(2)(3) (1)33

*/
