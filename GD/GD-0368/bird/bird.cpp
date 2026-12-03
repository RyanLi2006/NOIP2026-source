#include<bits/stdc++.h>
using namespace std;
unordered_map<long long,bool>ma;
queue<vector<int> >q;
constexpr long long mod=11451419198113187,M=1e9+7;
vector<int>ls,l;
int n;
long long P;
long long ha(){
	long long re=0,p=131;
	for(int i=0;i<n;i++)
	{
//		cout<<l[i]<<' '<<re<<endl;
		re=(re+(p*l[i])%mod)%mod;
		p=(p*131)%mod;
	}
	return re;
}
long long po (long long x,long long y){
	long long sum=1,p=x;
	while(y){
		if(y&1){
			sum=sum*p%M;
		}
		p=p*p%M;
	}
	return sum;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		long long ans=0;
		cin>>n>>P;
		ma.clear();
		for(int x,i=1;i<=n;i++){
			cin>>x;x--;
			ls.push_back(x);
		}
		q.push(ls);
		l=ls;
		long long has=ha();
		ma[has]=1;
		cout<<has;
		for(int x=0;x<n;x++){
			ans+=l[x];
		}
		while(!q.empty()){
			ls=q.front();
			q.pop();
			for(int k=0;k<n;k++){
				for(int i=0;i<=k;i++){
					l=ls;
					for(int j=i;j<n;j++){
						l[j]=k;
						long long has=ha();
						if(j>=k&&ma[has]!=1){
							ma[has]=1;
							q.push(l);
							for(int x=0;x<n;x++){
								ans+=l[x];
							}
						}
					}
					
				}
			}
		}
		
		cout<<po(P,ans)<<endl;
	}
}
