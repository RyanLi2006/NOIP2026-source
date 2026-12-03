#include<bits/stdc++.h>
using namespace std;
const long long N=1e9+7;
long long p[5005],t[5005],in[5005],n,po;
bool f[5005];
long long pp(long long a,long long b){
	if(b==0)	return 1;
	if(b==1)	return a;
	long long c=pp(a,b/2);
	if(b%2==0)	return c*c%N;
	else	return c*c%N*a%N;
}
bool check(){
	long long cnt=0,fail=0;
	for(long long i=1;i<=n;i++)	in[i]=p[i];
	long long e=1;
	while(1){
		if(e==n+1)	e=1;
		if(in[e]==t[e])	cnt++;
		else{
			long long f=t[e];
			if(f==0)	return 0; 
			if(f<e){
				for(long long i=f;i<=e;i++)	in[i]=f;
			}
			else{
				for(long long i=e;i<=f;i++)	in[i]=f;
			}
			fail++;
			cnt=0;
		}
	//	for(long long i=1;i<=n;i++)	cout<<in[i]<<" ";
	//	cout<<cnt<<"$"<<fail<<endl;
		if(cnt==n)	return 1;
		if(fail>=4*n)	return 0;
		e++;
	}
}
long long dfs(long long x){
	long long ans=0;
	if(x==n+1){
	//	for(long long i=1;i<=n;i++)	cout<<t[i]<<" ";
	//	cout<<endl;
		if(!check())	return 0;
		long long ans=0,aan=0;
		for(long long i=1;i<=n;i++)	aan+=t[i];
		ans=(ans+pp(po,aan))%N;
	//	cout<<ans<<"#"<<endl;
		return ans;
	}
	if(p[x]==0){
		t[x]=0;
		ans=(ans+dfs(x+1))%N;
	}
	for(long long i=1;i<=n;i++){
		t[x]=i;
		ans=(ans+dfs(x+1))%N;
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	for(long long tt=1;tt<=t;tt++){
		cin>>n>>po;
		for(long long i=1;i<=n;i++)	cin>>p[i];
		memset(f,0,sizeof(f));
		cout<<dfs(1)<<endl;
	}
	return 0;
}

