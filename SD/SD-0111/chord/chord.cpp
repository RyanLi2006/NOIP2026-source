#include<bits/stdc++.h>
#define FST ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define int long long
#define ll long long
#define ull unsigned long long
//#include<ext/pb_ds/assoc_container.hpp>
//#include<ext/pb_ds/tree_policy.hpp>
#define endl '\n'
#define mid(l,r)((l+r)>>1)
//#define ls(x)(x<<1)
//#define rs(x)(x<<1|1)
#define lowbit(x)(x&-x)
//using namespace __gnu_pbds;
using namespace std;
int gcd(int a,int b){
	if(!b)return a;
	return gcd(b,a%b);
}
void bl(int a,int b){
	int gcab=gcd(a,b);
	int ans=a*b/gcab;
	if(a==b+1||b==a+1){
		cout<<ans<<endl;return ;
	}
	if(a<b)swap(a,b);
	for(int i=1;i<=1000000;i++){
		int ai=a+i,bi=b+i;
		if(max(ai,bi)>=ans)break;//lcm最小也得是两数中较大的一个 
		if(ai*bi/min(b+i,a-b)>=ans){
//			cout<<i<<" bre used! "<<endl;
			break;
		}
		//更相减损得gcd(a+x,b+x)=gcd(b+x,a-b) gcd不可能超过两数中小的那个 
		//ai*bi越来越大 但是gcd最大值不会改变了 
		int noww=ai*bi/gcd(ai,bi);
		ans=min(ans,noww);
	}
//	cout<<iii<<endl;
	cout<<ans<<endl;
}
void bl2(int a,int b){
	/*
	如果a-b为质数，那么由更相减损，gcd(a,b)只能为1或a-b！
	gcd(a+x,b+x)=gcd(b+x,a-b)与a+x无关 我们要算出最近的一次(b+x)%(a-b)==0
	是什么时候 
	*/
	if(a<b)swap(a,b);
	int gcab=gcd(a,b);
	int ss1=a*b/gcab;
	int nxtb=(b/(a-b)+(b%(a-b)!=0?1:0))*(a-b);//下一次gcd=a-b的时候
	int ans=ss1;
	if(gcd((a+(nxtb-b)),nxtb)==a-b){
		int ss2=(a+(nxtb-b))*(nxtb)/(a-b);
		ans=min(ss1,ss2);
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
//	freopen("chord1.in","r",stdin);
	freopen("chord.out","w",stdout);
	FST;
	int c,t;
	cin>>c>>t;
	int mod=0;
	if(c>=16&&c<=18)mod=1;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(mod==0){
			bl(a,b);
		}else{
			bl2(a,b);
		}
	}
//	for(int i=0;i<=100;i++){
//		int ai=a+i,bi=b+i;
//		cout<<"+"<<i<<": "<<ai*bi/gcd(ai,bi)<<endl;
		
//	}
//	cout<<gcd(a,b)<<endl;
//	cout<<a*b/gcd(a,b)<<endl;
	return 0;
}

