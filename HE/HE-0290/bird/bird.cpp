#include<bits/stdc++.h>
#define int long long
using namespace std;
map<string,int>h;
const int mod=1e9+7;
int hx(string a,int p){
	int sum=0;
	for(int i=0;i<a.size();i++)sum+=(int)a[i];
	int res=1;
	while(sum>0){
		if(sum%2==1)res=res*p%mod;
		sum=sum/2;
		p=p*p%mod;
	}
	return res;
}
signed main(){                                                   //O(n^4 n!) 
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	signed c,t;
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		string a="";
		int sum=0;
		for(int i=1;i<=n;i++){
			int x;
			cin>>x;
			a+=char(x);
		}
		h[a]=1;
		queue<string>q;
		q.push(a);
		int ans=hx(a,p);
		while(!q.empty()){
			string a=q.front();
			q.pop();
			for(int i=1;i<=n;i++){
				string s1=a;
				for(int l=i;l>=1;l--){
					s1[l-1]=i;
					string s2=s1;
					for(int r=i;r<=n;r++){
						s2[r-1]=i;
						if(!h[s2]){
							ans=(ans+hx(s2,p))%mod;
							q.push(s2);
							h[s2]=1;
						}
					}
				}
			}
		}
		cout<<ans<<endl; 
	}                            
	return 0;
}
