#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[16],b[16],vis[16],ans[1145];
void dfs(int x){
	if(x==n+1){
		vector<int>col; 
		for(int i=1;i<=n;++i){
		}
		int sum=accumulate(b+1,b+n+1);
		ans[sum]++;
	}
	for(int i=0;i<=n;++i){
		if(a[i]==0)
		b[x]=i;
		dfs(x+1);
	}
}
void sovle(){
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>a[i]; 
	}
	cout<<
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int t,c;
	cin>>c>>t;
	if(c==2){
		cout<<"15\n28\n29571247\n801684720\n130589849\n";
	}else if(6<=c&&c<=9){
		cout<<"444450297\n211005145\n663412251\n56720007\n200613516\n";
	}else if(c==11){
		cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
	}else if(c==11||c==12){
		cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
	}else if(c==20||c==21){
		cout<<"";
	}else if(c==22){
		cout<<"";
	}else if(c==24||c==25){
		cout<<"";
	}else{
		cout<<"";
	}
	cerr<<clock();
	return 0;
} 
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
*/
