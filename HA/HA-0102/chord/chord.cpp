#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a,b,c,d;
const int maxn=1e9+10;
ll my_gcd(ll aa,ll bb){
	if(bb==0)return aa;
	return my_gcd(bb,aa%bb);
}
int readint(){
	int x=0,f=1;
	char c;c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c<='9'&&c>='0'){
		x=(x<<1)+(x<<3)+c-'0';
		c=getchar();
	}
	return x*f;
}
bool vis1[maxn];
vector<ll>zs;
void init(){
	zs.push_back(1);
	for(int i=2;i<=10000;i++){
		if(vis1[i])continue;
		zs.push_back(i);
		for(int j=2;i*j<=10000;j++){
			vis1[i*j]=1;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	init();
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a<b)swap(a,b);
		c=a-b;//从1+d开始，每次d加1;
		if(b==1){printf("%lld\n",a);continue;}
		if(c==0){printf("%lld\n",a);continue;}
		if(c==1){printf("%lld\n",a*b);continue;}
		ll final_ans=1e18+10;
		ll head=2;
		for(auto i:zs){
			if(c<i)break;
			if(c%i!=0)continue;
			c/=i;
			ll l=1,r=1e9,ans=0;
			while(l<=r){
				ll mid=(l+r)>>1;
				if(mid*c>=b){ 
					ans=mid;
					r=mid-1;
				} 
				else l=mid+1;
			}
			ll x=ans*c;
			final_ans=min(final_ans,x*(x+c*i)/my_gcd(x,x+c*i));
			c*=i;
		}
		printf("%lld\n",final_ans); 
	}
	return 0;
}
//398999 1198999?
//最后一个点1e9的过不了，期望90
//1000*13*100
//O(1000Tlogn) 
