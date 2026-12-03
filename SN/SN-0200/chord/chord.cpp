//蒋沐辰
//SN-0200
//西安市铁一中学 
#include<bits/stdc++.h>
#define int long long
#define O1145 ios::sync_with_stdio(false);
#define O1919 cin.tie(0),cout.tie(0);
#define endl "\n"
using namespace std;
int c,T;
int ans;
int check(int a,int b,int x){
	__int128 l=(__int128)(a+x)/__gcd(a+x,b+x)*(b+x);
	int h=l;
//	cout<<"???: "<<x<<" "<<(a+x)/__gcd(a+x,b+x)<<endl;
	if(l>ans)return ans;
	else return h;
}
void solve(int a,int b){
	if(a>b)swap(a,b);
	ans=a*b/__gcd(a,b);
	if(max(a,b)<=1000||(b-a)<=10000){
		for(int x=0;x<=b-a;x++)ans=min(ans,check(a,b,x));
		cout<<ans<<endl;
		return ;
	}
	int n=b-a;
	if(n==1||n==0){cout<<ans<<endl;return ;}
	for(int i=1;i*i<=n;i++){
		if(n%i==0){
			int k=i+1;
			int x=(b-a*k)/(k-1);
			if(x>=0)ans=min(ans,check(a,b,x));
			if(n/i!=i){
				k=n/i+1;
				x=(b-a*k)/(k-1);
				if(x>=0)ans=min(ans,check(a,b,x));
			}
		}
	}
	cout<<ans<<endl;
}
signed main(){
//	O1145 O1919
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a==b){cout<<a<<endl;continue;}
		if(a>b)swap(a,b);
		if(a*2>b){
			int c=b-a;
			int x;
			if(c%2==1)x=c+1;
			else x=c;
			int kd=a-x+1;
			int C=(kd+c-1)/c;
			cout<<(C+1)*(C+2)*c<<endl;
		}
		else{
			solve(a,b);
		}
	}
	return 0;
}

