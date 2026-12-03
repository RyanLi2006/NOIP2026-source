#include<bits/stdc++.h>
using namespace std;
long long MAXN=1e9+10;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t;
	long long ans[100001];
	cin>>c>>t;
	for(long long i=c;i<t;++i){
		long long n,q;
	    cin>>n>>q;
	    long long a[100001],x[100001];
		for(long long j=0;j<q;++j){
		    cin>>a[j];
	    }
	    for(long long j=0;j<q;++j){
		    cin>>x[j];
	    }
	    long long b[100001],y[100001],r[100001];
	    for(long long j=1;j<=q;++j){
		     cin>>b[j]>>y[j]>>r[j];
	    }
	    bool z=1;
	    for(long long j=1;j<=q;++j){
	    	while(r[j]--){
	    		if(z==1){
	    			y[j]++;
				}
				else y[j]--;
				for(long long p=0;p<q;++p){
	    			if(y[j]==x[p]&&b[j]>=a[p]){
	    				b[j]+=a[p];
	    				a[p]=0;
	    				z=1;
					}
					else if(y[j]==x[p]&&b[j]<a[p]){
						if(r[j]==0){
							b[j]+=a[p];
	    				    a[p]=0;
	    				    z=1;
						}
						else z=0;
					}
				}
			}
			long long w=i+j;
			ans[w]=b[j];
		}
	}
	for(int i=1;i<=MAXN;++i){
		cout<<ans[i];
	}
	return 0;
}
