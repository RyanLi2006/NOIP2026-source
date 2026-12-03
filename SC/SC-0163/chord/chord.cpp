#include <bits/stdc++.h>
using namespace std;

const int N=1e5+100;
long long c,T,a,b,d,u,v,gc,dt,a2,ans,sans;
int ys[N],ind;

long long gcd(long long p,long long q){
	if(p<q)swap(p,q);
	if(p%q==0)return q;
	return gcd(q,p%q);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	cin>>c>>T;
	while(T--){
		ind=0;
		for(int i=1; i<=100000; i++)ys[i]=0;
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		ans=1000000000000000001;
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		d=b-a;
		for(int i=1; i*i<=d; i++){
			if(d%i==0){
				ys[++ind]=i,ys[++ind]=d/i;
			}
		}
		//cout<<a<<" "<<d<<endl;
		for(int i=1; i<=ind; i++){
			if(a%ys[i]==0)a2=a;
			else a2=a+(ys[i]-a%ys[i]);
			sans=a2*(a2+d)/gcd(a2,a2+d);
			//cout<<ys[i]<<" "<<sans<<endl;
			ans=min(sans,ans);
		}
		printf("%lld\n",ans);
	}
	return 0;
}