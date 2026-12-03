#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=1e9+7;
long long c,t,n,p,a[N],cnt,ans;
bool b[N];
string s;
long long Pow(long long x,long long n){
	long long sum=1;
	while(n){
		if(n&1){
			sum+=(sum*x)%mod;
		}
		x=(x*x)%mod;
	}
	return sum;
}
bool check(string s){
	for(int i=1;i<s.size();i++){
		if(s[i]-'0'!=i){
			for(int j=i;j<s.size();j++){
				if(s[i]-'0'>=s[j]-'0'&&s[j]-'0'!=j){
					return false;
				}
			}
		}
	}
	cout<<s;
	return true;
}
void dfs(int x,int n,int num,string s){
	if(n==0){
		if(check(s)){
			ans+=Pow(p,num);
		}
		return;
	}
	for(int i=1;i<=x;i++){
		s+=(char)i;
		dfs(x,n-1,num+i,s);
	}
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		cnt=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]==i){
				cnt++;
			}
		}
		if(cnt==n){
			cout<<1;
			ans=0;
			dfs(n,n,0," ");
			cout<<ans;
			continue;
		}
	}
	return 0;
}
/*
1
1:1
1
1 2
1 1
2 2
2:1
3:1
4:1
3
1 2 3//
1 1 1
1 1 2
1 1 3
1 2 1
1 2 2
1 2 3
1 3 3
2 2 1
2 2 2
2 2 3
2 3 3
3 2 3
3 3 3
3:1
4:2
5:3
6:2
7:2
8:2
9:1
13
0
1
0:1
1:1
2

0 0
0 2
1 0
1 1
1 2
2 2
0:1
1:1
2:2
3:1
4:1
6

0 0 0
0 0 3
0 2 0
0 2 2
0 2 3
0 3 3
1 0 0
1 0 3
1 1 0
1 1 1
1 1 2
1 1 3
1 2 0
1 2 1
1 2 2
1 2 3
1 3 3
2 2 0
2 2 1
2 2 2
2 2 3
2 3 3
3 2 3
3 3 3
24
0:1
1:1
2:2
3:3
4:5
5:4
6:3
7:2
8:2
9:1

*/
