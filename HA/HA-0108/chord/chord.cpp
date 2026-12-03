#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5;
int n,m,k,a,b,c,t;
int p[N];
int cnt;
void f(int x){//根号n 
	for(int i=1;i<=sqrt(n);++i){
		if(x%i==0){
			p[++cnt]=i;		
		}
	}
	for(int i=1;i<=cnt;++i){
		p[cnt+i]=x/p[i];//对称 
	}
	cnt*=2;
	//printf("cnt is %d\n",cnt);
}
void begin(){
	cnt=0;
}
int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
int calc(int na,int nb){
	return (na*nb)/(gcd(nb,na));
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		begin();
		cin>>n>>m;
		a=min(n,m),b=max(n,m);
		k=b-a;
		if(k==0){
			cout<<n<<endl;
			continue;	
		}	
		if(k==1){
			cout<<a*b<<endl;
			continue;
		}
		f(k);
		int ans=5e18;//大于1e18 
		for(int i=1;i<=cnt;++i){
			int v=p[i];
			int x=v*((a/v)+((a%v)!=0))-a;//凑
			//printf("因子是%d  ,%d + %d  变成  %d\n",v,a,x,a+x);
			ans=min(ans,calc(a+x,b+x));
		}
		cout<<ans<<endl;
	}
}
