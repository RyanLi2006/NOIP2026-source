//SN-0198 王 —乐 西安高新区第三初级中学 
#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace zhu{bool ST;
int c,T,n,p,a[5050],pw[5050];
const int mod=1e9+7;
map<string,bool> mp;
queue<string> q;
string s;
int qpow(int x,int y){
	int ans=1;
	while(y){
		if(y&1) ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
bool ED;string main(){
	cin>>c>>T;
	while(T--){
		s=" ";
		mp.clear();
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s+=(char)(a[i]+'0');
		}
		mp[s]=1;
		q.push(s);
		while(!q.empty()){
			string x=q.front();
			q.pop();
			for(int X=1;X<=n;X++){
				for(int l=1;l<=X;l++){
					string v=x;
					for(int r=l;r<=n;r++){
						v[r]=(char)(X+'0');
						if(r>=X){
							if(mp.find(v)==mp.end()){
								mp[v]=1;
								q.push(v);
							}
						}
					}
				}
			}
		}
		int ans=0;
		for(auto o:mp){
			string x=o.first;
			int sum=0;
			for(int i=1;i<=n;i++) sum+=x[i]-'0';
			ans=(ans+qpow(p,sum))%mod;
		}
		cout<<ans<<'\n';
	}
	return "";
}
}
signed main(){
//	system("fc bird3.ans bird.out");
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(0);
	cerr<<zhu::main()<<"\n"<<(&zhu::ST-&zhu::ED)/1048576.0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
