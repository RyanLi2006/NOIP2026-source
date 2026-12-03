#include<bits/stdc++.h>
using namespace std;
int c,t;
unsigned long long a,b,x,y,ans;
unsigned long long num[200],len;
void dfs(int id,unsigned long long val){
	if(id>len){
		if(val>=b)y=min(y,val);
		return;
	}dfs(id+1,val);
	dfs(id+1,val*num[id]);
}int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		unsigned long long ta=a,tb=b;
		if(a<b)swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}x=a-b;
		y=0;
		if(x==1){
			cout<<a*b<<"\n";
			continue;
		}if(b<x){
			len=0;
			unsigned long long tx=x;
			for(unsigned long long i=2;i*i<=x;i++){
				if(tx==1)break;
				while(tx%i==0)tx/=i,num[++len]=i;
			}if(tx!=1)num[++len]=tx;
			y=x;
			dfs(1,1);
			y-=b;
			a+=y,b+=y;
			ans=a;
		}else if(b==x)ans=a;
		else{
			y=b%x;
			y=x-y;
			a+=y,b+=y;
			ans=a*b/__gcd(a,b);
		}ans=min(ans,ta*tb/__gcd(ta,tb));
		cout<<ans<<"\n";
	}return 0;
}
