#include<bits/stdc++.h>
using namespace std;

long long c,t,a,b;
bool p[100005];
int ps[100005];

void prime(){
	for(int i=2;i<=100000;i++)
		p[i]=true;
	for(int i=2;i<=500;i++)
		if(p[i])
			for(int j=i;i*j<=100000;j++)
				p[i*j]=false;
	for(int i=2;i<=100000;i++)
		if(p[i]){
			ps[0]++;
			ps[ps[0]]=i; 
		}
}
bool solve(int u){
	if(p[u])
		return true;
	for(int i=1;i<=ps[0]&&ps[i]<=u;i++)
		if(u%ps[i]==0)
			return false;
	return true;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	prime();
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a<b)
			swap(a,b);
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		if(a-b==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(c==16 || c==17 || c==18 || solve(a-b)){
			long long x=(a-b)-a%(a-b);
			if(a%(a-b)==0)
				x=0;
			cout<<min((a+x)*(b+x)/(a-b),a*b)<<"\n";
			continue;
		}
		long long ans=a*b;
		for(int i=2;i<=(a-b);i++)
			if((a-b)%i==0){
				long long x=i-a%i;
				if(a%i==0)
					x=0;
				ans=min((a+x)*(b+x)/i,ans);
			}
		cout<<ans<<"\n";
	}
	return 0;
}
