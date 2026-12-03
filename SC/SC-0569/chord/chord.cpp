#include<bits/stdc++.h>
#define int long long
#define endl "\n"
#define ex exit(0)
#define sinzo return
#define code 0
using namespace std;
const int N=6e5+10;
int a[N],b[N],c[N];
int n,m,k,ans,sum,cnt,mx=-1e17,mn=1e17,C;
int gcd(int x,int y){
	if(x==0)return y;
	if(y==0)return x;
	
	return gcd(y,x%y);
}
void prime(int x){
	cnt=0;
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			a[++cnt]=i;
			if(x!=i*i){
				a[++cnt]=x/i;
			}
		}
	}
}

void slove(){
	ans=mn;
	
	cin>>n;
	cin>>m;
	if(n>m)swap(n,m);
	k=m-n;
	
	if(k==0){
		cout<<n<<endl;
		return;
	}	
	if(k==1){
		cout<<n*m<<endl;
		return;
	}
	
	ans=n*m/gcd(n,m);
	prime(k);
	for(int i=1;i<=cnt;i++){
		int t=a[i]-n%a[i];
		n+=t;
		m+=t;
		
		ans=min(ans,n*m/gcd(n,m));
		n-=t;
		m-=t;
		
	}
	
	
	cout<<ans<<endl;
}
signed main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int T=1;
	cin>>C;
	cin>>T;
	while(T--){
		slove();
	}
	
	sinzo code;
}
/*
0 3
1000000000 1
398999 1198999
900000001 999999991


*/
/*
0 8
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
3 11


*/