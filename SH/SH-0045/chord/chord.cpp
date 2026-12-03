#include<bits/stdc++.h>
using namespace std;

#define int long long
int a,b,C,T;
int work(int x){
	int awa=b/x;
	if(b%x)
		awa++;
	int qwq=awa*x;
	return qwq-b;
}
int calc(int x,int y){
	if(y==0)
		return x;
	return calc(y,x%y);
}
void solve(){
	cin>>a>>b;
	if(a<b)
		swap(a,b);
	if(a==b){
		cout<<a<<"\n";
		return ;
	}
	int tmp=a-b,ans=a*b/calc(a,b);
	for(int i=1;i*i<=tmp;i++){
		if(tmp%i==0){
			int qwq=work(i); 
			ans=min(ans,(a+qwq)*(b+qwq)/calc(a+qwq,b+qwq));
			qwq=work(tmp/i);
			ans=min(ans,(a+qwq)*(b+qwq)/calc(a+qwq,b+qwq));
		}
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--)
		solve();
	
	
	return 0;
}
