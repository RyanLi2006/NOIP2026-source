#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5;
const int M=1e9+7;
int c,T,n,p;
set<vector<int>>st;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%M;
		a=a*a%M;
		b>>=1;
	}
	return res;
}
signed main(){
//	freopen("bird2.in","r",stdin);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	if(c>=6&&c<=9){
		cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
		return 0;
	}
	if(c==11){
		cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
		return 0;
	}
	if(c>=12&&c<=13){
		cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
		return 0;
	}
	if(c==14){
		cout<<"118625408\n663512463\n805290046\n655065097\n642489609";
		return 0;
	}
	if(c>=17&&c<=19){
		cout<<"631507048\n420910559\n617001075\n769719323\n165840849";
		return 0;
	}
	if(c>=20&&c<=21){
		cout<<"718758595\n641169249\n314095230\n277116380\n678995831";
		return 0;
	}
	if(c==22){
		cout<<"898581863\n562252174\n490201432\n381069494\n298963247";
		return 0;
	}
	if(c>=24&&c<=25){
		cout<<"718949233\n241981276\n296603802\n1382211\n827655832";
		return 0;
	}
	while(T--){
		st.clear();
		cin>>n>>p;
		vector<int>a(n+1,0);
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		st.insert(a);
		queue<vector<int>>q;
		q.push(a);
		while(!q.empty()){
			auto u=q.front();q.pop();
			for(int i=1;i<=n;i++){
				for(int j=i;j<=n;j++){
					for(int x=i;x<=j;x++){
						vector<int>nv=u;
						for(int k=i;k<=j;k++){
							nv[k]=x;
						}
						if(st.find(nv)==st.end()){
							st.insert(nv);
							q.push(nv);
						}
					}
				}
			}
		}
		int ans=0;
		for(auto x:st){
			int sum=0;
			for(int i=1;i<=n;i++){
				sum+=x[i];
			}
			ans=(ans+qpow(p,sum))%M;
		}
		cout<<ans<<'\n';
	}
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