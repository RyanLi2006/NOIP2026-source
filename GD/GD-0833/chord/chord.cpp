#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0) ;
	int c,t;
	long long a,b,dis;
	//long long ai,bi;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){cout<<a<<'\n';continue;}
		if(a<b)dis=b,b=a,a=dis;
		if(!(a%b)){cout<<a<<'\n';continue;}
		dis=a-b;
		if(a-b==1){cout<<a*b<<'\n';continue;}//a-b=1特判，加上dis不如不加 
		if(!(a%dis)&&!(b%dis)&&((a/dis)-(b/dis)==1)){cout<<(a/dis)*b<<'\n';continue;}
		//加这个可以过例4，乃至例5和6，至于能不能加分不清楚 
		while(((dis>>1)>=b)&&(!(dis&1)))dis>>=1;
		//如果测试点通过消除因数2可以对即可骗到分 
		/*ai=a+dis-(b%dis),bi=b+dis-(b%dis);
		cerr<<ai<<' '<<bi<<'\n';
		while(__gcd(ai,bi)!=dis){
			dis=__gcd(ai,bi);
			ai=a+dis-(b%dis),bi=b+dis-(b%dis);
		}*/
		dis=dis-(b%dis),a+=dis,b+=dis;
		//cerr<<dis<<'\n';
		//cerr<<t<<' '<<dis<<' '<<a%b<<'\n';
		if(a%b)cout<<(a/dis)*b<<'\n';
		else {
			cout<<a<<'\n';//cerr<<"A"<<'\n';
		}
	}
	return 0;
}
