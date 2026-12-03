#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXT=1e7+10,INF=1e18;
int c,T;
int gcd(int a,int b){ //a<b
    if(a>b) swap(a,b);
    if(b%a==0) return a;
    else return gcd(b%a,a);
}
int lcm(int a,int b){
    int g=gcd(a,b);
    return a/g*b;
}
bool isprime(int n){
	if(n==1||n==0) return false;
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0) return false;
	}
	return true;
}
void solve(int a,int b){
	int d=b-a;
	if(d%a==0){
		printf("%lld\n",lcm(a,b));
		return ;
	}
	int l=d-a%d;
	a=a+l,b=b+l;
	printf("%lld\n",lcm(a,b));
}
vector<int> y;
void get(int n){
	for(int i=1;i<=n;i++) if(n%i==0) y.push_back(i);
	return ;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    scanf("%lld %lld",&c,&T);
    while(T--){ 
        int a,b;
        scanf("%lld %lld",&a,&b);
        if(a>b) swap(a,b);
        int d=b-a;
        if(d==1){// A
			printf("%lld\n",a*b);
			continue;
		}
        if(a*b<=MAXT){
            int minn=INF,x,y;
            for(int i=0;i<=a*b;i++){
                x=i+a,y=i+b;
                minn=min(minn,lcm(x,y));
            }
            printf("%lld\n",minn);
        }else if(isprime(d)){ // C
        	solve(a,b);
		}else if(d<=100000){// B
			int ans=INF;
			y.clear();
			get(d);
			for(int i=0;i<y.size();i++){
				int k=y[i];
				if(a>y[i]) continue;
				int l=y[i]-a;
				int x=a+l,y=b+l;
				ans=min(ans,lcm(x,y));
			}
			printf("%lld\n",ans);
		}else solve(a,b);
    }
    return 0;
}