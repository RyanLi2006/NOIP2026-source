#include<bits/stdc++.h>
using namespace std;
long long c,t,f[1000005],n;
void find(long long x){
	for(int i=1;i<sqrt(x);i++) if(x%i==0) n++,f[n]=i;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	for(int _=1;_<=t;_++){
		long long a,b,x,mi;
		n=0;
		cin>>a>>b;
		mi=a*b;
		if(a>b) swap(a,b);
		x=b-a;
		if(x==1) cout<<a*b<<"\n";
		else if(x==0) cout<<a<<"\n";
		else if(a==1) cout<<a*b<<"\n";
		else{
			if(x%a==0) cout<<b<<"\n";
			else if(a%x==0) cout<<a*b/x<<"\n";
			else{
				find(x);
				for(int i=1;i<=n;i++){
					if(a%f[i]==0) mi=min(mi,a*b/f[i]);
					else{
						mi=min(mi,(b+f[i]*(a/f[i]+1)-a)*f[i]*(a/f[i]+1)/(__gcd((b+f[i]*(a/f[i]+1)-a),f[i]*(a/f[i]+1))));
					}
					f[i]=x/f[i];
					if(a%f[i]==0) mi=min(mi,a*b/f[i]);
					else{
						mi=min(mi,(b+f[i]*(a/f[i]+1)-a)*f[i]*(a/f[i]+1)/(__gcd((b+f[i]*(a/f[i]+1)-a),f[i]*(a/f[i]+1))));
					}
				}
				cout<<mi<<"\n";
			}
		}
	}
	return 0;
}
