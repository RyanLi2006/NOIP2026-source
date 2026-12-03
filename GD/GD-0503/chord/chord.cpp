#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
const int INF=0x3f3f3f3f;
int f(int a,int b){
	return a*(b/__gcd(a,b));
} 
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		if(n>m){
			swap(n,m);
		}
		if(m%n==0){
			cout<<m<<endl;
			continue;
		}
		int minn=INF*INF;
		int num=m-n;
		int x=m%num;
		if(x==0){
			cout<<f(n,m)<<endl;
			continue;
		}
		for(int i=1;i*i<=num;i++){
			if(num%i!=0){
				continue;
			}
			x=m%i;
			if(i>x){
				minn=min(minn,f(m+i-x,n+i-x));
			}
			x=m%(num/i);
			if(num/i>x){
				minn=min(minn,f(m+num/i-x,n+num/i-x));
			}
		}
		cout<<minn<<endl;
	}
	return 0;
}

