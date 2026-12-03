#include<bits/stdc++.h>
using namespace std;
long long _,c,n,m,p[100001];
int v[100001];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>_;
	for(int i = 2;i<=100000;i++){
		if(v[i]==0){
			p[++p[0]]=i;
			for(int j = i+i;j<=100000;j+=i){
				v[j]=1;
			}
		}
	}
	while(_--){
		cin>>n>>m;
		if(n>m){
			n^=m;
			m^=n;
			n^=m;
		}
		if(n==m){//n==1
			cout<<m<<"\n";
			continue;
		}
		long long dt=(m-n);
		if(n<dt){
			map<int,int> mp;
			int j = 1;
			while(dt>1&&j<=p[0]){
				while(dt%p[j]==0){
					dt/=p[j];
					mp[p[j]]++;
				}
				j++;
			}
			if(dt>1)mp[dt]++;
			vector<int> ve;
			ve.push_back(1);
			for(auto x:mp){
				int now=ve.size();
				for(long long l = 1,c=x.first;l<=x.second;l++,c*=x.first)
				for(int k = 0;k<now;k++){
					ve.push_back(c*ve[k]);
				}
			}
			sort(ve.begin(),ve.end());
			for(int x:ve){
				if(x>=n){
					cout<<m+x-n<<"\n";
					break;
				}
			}
		}
		else{
			long long x=(dt-n%dt)%dt;
			long long now=(n+x)/__gcd(n+x,m+x)*(m+x);
			cout<<now<<"\n";	
		}
		
	}
	return 0; 
}
