#include<bits/stdc++.h>
using namespace std;
long long MAXN=1e9+10;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	for(long long i=c;i<t;++i){
		long long n,p;
		cin>>n>>p;
		long long a[100001],b[100001];
		for(long long j=0;j<n;++j){
		    cin>>a[j]>>b[j];
	    }
	    long long u[100001],v[100001];
	    for(long long j=0;j<n-1;++j){
		    cin>>u[j]>>v[j];
	    }
	    long long w[100001],r[100001];
	    for(long long j=0;j<q;++j){
		    cin>>w[j]>>r[j];
	    }
	}
	return 0;
}
