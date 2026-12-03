#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,ans=1e17;
void work1(){
	int ta=a,tb=b;
	int tmp=__gcd(ta,tb);
	ta/=tmp; tb/=tmp;
	ans=ta*tb*tmp;
	while(b<=1e6){
		a++,b++;
		ta=a,tb=b;
		tmp=__gcd(ta,tb);
		ta/=tmp; tb/=tmp;
		ans=min(ans,ta*tb*tmp);
	}
	cout<<ans<<endl;
}
vector<int> v;
void dfs(int pos,int len,int sum){
	if(pos==len){
		int ta=a,tb=b,tm=b-a;
		if(ta%sum!=0) ta=(ta/sum + 1)*sum;
		tb=ta+tm;
		ta/=sum; tb/=sum;
		ans=min(ans,ta*tb*sum);
		return;
	}
	dfs(pos+1,len,sum);
	dfs(pos+1,len,sum*v[pos]);
}
void work2(){
	int ta=a,tb=b;
	int tmp=__gcd(ta,tb);
	ta/=tmp; tb/=tmp;
	ans=ta*tb*tmp;
	
	v.clear();
	int m=b-a;
	for(int i=2;i*i<=m;i++)
		while(m%i==0) v.push_back(i),m/=i;
	if(m!=1) v.push_back(m);
	
	dfs(0,v.size(),1);
	cout<<ans<<endl;
}
void work3(){
	int ta=a,tb=b;
	int tmp=__gcd(ta,tb);
	ta/=tmp; tb/=tmp;
	ans=ta*tb*tmp;
	
	int m=b-a;
	if(a%m!=0) a=(a/m + 1)*m;
	b=a+m;
	
	ta=a,tb=b;
	tmp=__gcd(ta,tb);
	ta/=tmp; tb/=tmp;
	ans=min(ans,ta*tb*tmp);
	cout<<ans<<endl;
}
void work(){
	cin>>a>>b;
	if(a==b){cout<<a<<endl;return;}
	if(a>b) swap(a,b);
	if(b-a==1){cout<<a*b<<endl;return;}
	if(max(a,b)<=1000) work1();
	else if(b-a<=10000) work2();
	else work3();
}
signed main(){
	std::ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) work();
	return 0; 
}
