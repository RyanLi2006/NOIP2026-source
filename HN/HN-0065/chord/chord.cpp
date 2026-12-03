#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e4+7;
const int inf=1e18;
int a,b;
int cnt=0;
int ans=inf;
vector<int>p;
int val[maxn];
int tong[maxn];
int gcd(int x,int y){
	if(!y){
		return x;
	}
	return gcd(y,x%y);
}
int qpow(int x,int y){
	int sum=1;
	while(y){
		if(y&1){
			sum=sum*x;
		}
		x=x*x;
		y>>=1;
	}
	return sum;
}
void dfs(int x,int sum){
	// cout<<x<<"  "<<sum<<endl;
	if(x>cnt){
		int tmp=sum-a;
		// cout<<"sum: "<<sum<<endl;
		// cout<<"tmp: "<<tmp<<endl;
		if(tmp<0){
			tmp+=((1-tmp)/sum)*sum;
		}
		while(tmp<0){
			tmp+=sum;
		}
		// cout<<tmp<<endl;
		ans=min(ans,(a+tmp)/sum*(b+tmp));
		// cout<<endl;
		return ;
	}
	for(int i=0;i<=tong[x];i++){
		dfs(x+1,sum*qpow(val[x],i));
	}
	return ;
}
void solve(){
	int tmp=b-a;
	int df=tmp;
	for(int i=2;i*i<=tmp;i++){
		while(tmp%i==0){
			tmp/=i;
			p.push_back(i);
		}
	}
	if(tmp!=1){
		p.push_back(tmp);
	}
	for(int i=0;i<p.size();i++){
		if(i==0){
			cnt++;
		}
		else if(i!=0&&p[i]!=p[i-1]){
			cnt++;
		}
		tong[cnt]++;
		val[cnt]=p[i];
	}
	dfs(1,1);
	for(int i=0;i<=cnt;i++){
		tong[i]=0;
	}
	cnt=0;
	p.clear();
	return ;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		ans=a/gcd(a,b)*b;
		if(a==b){
			cout<<ans<<"\n";
			continue;
		}
		solve();
		cout<<ans<<"\n";
	}
	return 0;
}
/*
一个区1.5h险胜T1

大阳历太nb了，多测没有清空不完全居然就4,6阳历错了

不过还是要谢谢大阳历，不然肯定跳进染缸力

T3 暴力怎么这么难拿，是我太区了吗

T4 神秘拼好题，noip真的能赢吗

绝望了


雕图.jpg



哦对了，我想上那个，东沃意思吧

csp-s忘记整活了(悲
*/