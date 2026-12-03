#include <bits/stdc++.h>
#define int long long 
#define INF (0x7FFFFFFF)
#define LL_INF (9e18)
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int N=1e2+50;
ll a,b,k,ans;
pii vecp[N];
int tot;
ll check(ll d){
	ll c;
	if (a%d==0){
		c=(a+d);
	}
	else {
		c=((ll)(a/d))+1ll;
		c*=d;
	}
	return c*(c+k)/(__gcd(c,k));
}
void solve1(){
	cin>>a>>b;
	if (a>b){
		swap(a,b); 
	}
	k=b-a;
	ans=((ll)(a*b))/((ll)(__gcd(a,b)));
	for (int i=1;i<=k;i++){
		if (k%i==0){
			ans=min(ans,check(i));
		}
	}
	cout<<ans<<endl;
}
void solve2(){
	cin>>a>>b;
	if (a>b){
		swap(a,b); 
	}
	k=b-a;
	ans=((ll)(a*b))/((ll)(__gcd(a,b)));
	ans=min(ans,check(1)),ans=min(ans,check(k));
	cout<<ans<<endl;
}
void dfs(int pos,int val){
	if (pos>tot){
		ans=min(ans,check(val));
		return; 
	}
	int prod=1;
	for (int i=0;i<=vecp[pos].second;i++){
		if (i>=1){
			prod*=vecp[pos].first;
		}
		dfs(pos+1,val*prod);
	}
}
void solve3(){
	cin>>a>>b,tot=0; 
	if (a>b){
		swap(a,b); 
	}
	k=b-a;
	ans=((ll)(a*b))/((ll)(__gcd(a,b)));
	ll num=k; 
	for (int i=2;i<=k/i;i++){
		if (num%i==0){
			int cnt=0;
			while (num%i==0){
				cnt++,num/=i;
			}
			vecp[++tot]={i,cnt};
		}
	}
	if (num!=1){
		vecp[++tot]={num,1};
	}
	dfs(1,1);
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while (T--){
		if ((1<=c)&&(c<=15)){
			solve1();
		}
		else if ((16<=c)&&(c<=18)){
			solve2();
		}
		else if ((19<=c)&&(c<=20)){
			solve3();
		}
	} 
	return 0; 
} 
