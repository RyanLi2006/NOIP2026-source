#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const int N=1e5+10;
ull w[10005];
ull m[N];
ull cnt;
int c,t;
ull gcd(ull a,ull b){
	if(b==0) return a;
	else return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//ios::sync_with_stdio(false);
	//cin.tie(0); 
	cin>>c>>t;
	ull a,b,k;
	while(t--){
		memset(m,0,sizeof(m));
		cin>>a>>b;
		if(a>b){
			ull pq=a;
			a=b;
			b=pq;
		}
		if(a==b||b%a==0) {
			cout<<b<<'\n';
			continue;
		}
		k=b-a;
		if(k==1){
			cout<<a*b<<'\n';
			continue;
		}
		ull p=k;
		ull h=sqrt(p);
		cnt=0;
		for(ull i=1;i<=h;i++){
			if(p%i==0){
				w[++cnt]=i;
				if((i*i)!=p) w[++cnt]=p/i;
			}
		}
		sort(w+1,w+cnt+1);
		reverse(w+1,w+cnt+1);
		ull ma=1e18+10;
		ull a_,b_;
		for(ull i=1;i<=cnt;i++){
			a_=a,b_=b;
			ull v1,v2;
			if((a%w[i])==0){
				v1=a;
				v2=b;
			}
			else{
				v1=a-a%w[i]+w[i];
				v2=b-b%w[i]+w[i];
			}
			ull e=gcd(v1,v2);
			ull ans=(v1/e)*v2;
			ma=min(ma,ans);
		}
		cout<<ma<<'\n';
	}
	return 0;
}
