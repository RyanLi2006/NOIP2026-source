#include<bits/stdc++.h>
#define mo 1000000007
using namespace std;
long long ksm(long long x,long long k){
	long long s=1;
	for(;k;k>>=1){
		if(k&1)s=s*x%mo;
		x=x*x%mo;
	}
	return s;
}
int ID;
namespace sub1{
	int T,n,a[101];
	long long mi[101],P,mip[101];
	map<long long,int>mp;
	long long trs(){
		long long s=0;
		for(int i=1;i<=n;i++)s+=mi[i]*a[i];
		return s;
	}
	void _trs(long long s){
		for(int i=1;i<=n;i++)a[i]=s/mi[i]%(n+1);
	}
	void main(){
		for(cin>>T;T;T--){
			cin>>n>>P;
			mip[0]=1;
			for(int i=1;i<=n*n;i++)mip[i]=mip[i-1]*P%mo;
			for(int i=1;i<=n;i++)cin>>a[i];
			mi[1]=1;
			for(int i=2;i<=n;i++)mi[i]=mi[i-1]*(n+1);
			queue<long long>q;
			q.push(trs());
			mp.clear();
			mp[trs()]=1;
			while(!q.empty()){
				const long long st=q.front();q.pop();
				for(int l=1;l<=n;l++){
					for(int r=l;r<=n;r++){
						for(int x=l;x<=r;x++){
							_trs(st);
							for(int i=l;i<=r;i++)a[i]=x;
							if(!mp[trs()]){
								q.push(trs());
								mp[trs()]=1;
							}
						}
					}
				}
			}
			long long ans=0;
			for(auto x:mp){
				if(x.second){
					_trs(x.first);
					int s=0;
					for(int i=1;i<=n;i++)s+=a[i];
					ans+=mip[s];
				}
			}
			cout<<ans%mo<<'\n';
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>ID;
	sub1::main();
	return 0;
}

