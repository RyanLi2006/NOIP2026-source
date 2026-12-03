#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5,inf=1e9;
int c,n,a,b,cnt,g[N];
map<int,int>p;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0); 
    p[1]=1;
    for(int i=2;i*i<=inf;i++){
    	if(!p[i]){
    		g[++cnt]=i;
    		for(int j=2;j*i*j*i<=inf;j++)
    			if(!p[j])p[j]=i;
		} 
	}
	cin>>c>>n;
	while(n--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){cout<<b<<'\n';continue;}
		int d=b-a;
		int x=((b-1)/d+1)*d-b,res=(a+x)*(b+x)/(__gcd(a+x,b+x));
		if(a<=d/2){
			for(int i=1;i<=cnt&&d>=a&&d>1;i++){
				while(d%g[i]==0&&d>=a){
					d/=g[i];
					if(d>=a){
						int k=((b-1)/d+1)*d-b;
						res=min(res,(a+k)*(b+k)/(__gcd(a+k,b+k)));
					}
				}
			}
		}
		cout<<res<<'\n';
	}
    return 0;
}
