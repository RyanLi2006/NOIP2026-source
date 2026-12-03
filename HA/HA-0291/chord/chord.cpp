#include <bits/stdc++.h>
#define int long long
#define F(i,l,r) for(int i=l;i<=r;i++)
#define pb push_back
#define inf 4e18
#define AeeE5x 0 
using namespace std; 

void fre(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
}

int gcd(int a,int b){
	if(!b)return a;
	return gcd(b,a%b);
}

int lcm(int a,int b){
	return a*b/gcd(a,b);
}

void solve(){
	int a,b;
	int ans=inf;
	cin>>a>>b;
	if(a==b){
		cout<<a<<endl;
		return;
	}
	int k=abs(a-b);
	int t=k;
	int e=sqrt(k);
	F(i,1,e){
		if(t%i==0){
			int aa=((a-1)/i+1)*i;
			int bb=((b-1)/i+1)*i;
			ans=min(ans,lcm(aa,bb));
			
			aa=((a-1)/(t/i)+1)*(t/i);
			bb=((b-1)/(t/i)+1)*(t/i);
			ans=min(ans,lcm(aa,bb));
		}
	}
	
	cout<<ans<<endl;
}

signed main(){
	fre();
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	
	
	
	
	
	return 0;
}
/*
很显然的结论。就是两数差不变
妈的我怎么只会根号log

哭哭哭
我要被 T1 送走了吗/ll

呜呜呜
祝大家好运吧
也希望我136别挂了
15min 秒 T1
T2 拼包燃尽 36
希望大家好运吧
这个分放在去年是不是还进 apio 了？
反正放在去年省一就有了
只能默默祈祷 T1 不挂，并且切的人不多了
关注 _DEQUE_ 谢谢喵 

Another Dream. 
*/
