#include<bits/stdc++.h>
using namespace std;
using i64=long long;

int main();
void solve();
i64 lcm(int,int);
int cildvs(int,int);

int bdg03k=0;

int main(){
	ios::sync_with_stdio(false),cin.tie(nullptr);
#ifndef local
	freopen("chord.in" ,"r",stdin ),
	freopen("chord.out","w",stdout);
#endif
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0-bdg03k;
}

void solve(){
	int a,b;
	cin>>a>>b;
	if(a<b)swap(a,b);
	int c=a-b;
	vector<int>fct;
	for(int i=1;i*i<=c;i++){
		if(c%i==0){
			fct.push_back(i);
			if(i*i!=c)fct.push_back(c/i);
		}
	}
	sort(fct.begin(),fct.end());
	i64 ans=lcm(a,b);
	for(int x:fct){
		int n=cildvs(a,x)*x,m=cildvs(b,x)*x;
		ans=min(ans,lcm(n,m));
	}
	cout<<ans<<"\n";
}

i64 lcm(int a,int b){
	return 1ll*a*b/__gcd(a,b);
}

int cildvs(int a,int b){
	if(a%b)return a/b+1;
	return a/b;
}

//freopen 记得文件读写！ 
