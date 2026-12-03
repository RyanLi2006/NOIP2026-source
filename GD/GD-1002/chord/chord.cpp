#include<bits/stdc++.h>

using namespace std;

using ll=long long;

using db=double;

#define int ll

#define endl '\n'

int c,a,b;

int pgcd(int x,int y){
	int pp=__gcd(x,y);
	return x*y/pp;
}

int solve2(int x,int y,int pi){
	x+=pi,y+=pi;
	int xx=a%pi,yy=b%pi;
	x-=xx,y-=yy;
	return pgcd(x,y);
}

void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b){
		cout<<a<<endl;
		return;
	}
	if(c>=10&&c<=12){
		cout<<pgcd(a,b)<<endl;
		return;
	}else if(c>=1&&c<=9||c>=13&&c<=15){
		int p=b-a;
		int ans=pgcd(a,b);
		for(int i=1;i<=p;i++){
			ans=min(ans,pgcd(a+i,b+i));		
		}
		cout<<ans<<endl;
		return;
	}else if(c>=16&&c<=18){
		int p=b-a;
		a+=p,b+=p;
		int aa=a%p,bb=b%p;
		a-=aa,b-=bb;
		cout<<pgcd(a,b)<<endl;
		return;
	}
	int p=b-a; 
	int ans=pgcd(a,b);
	for(int i=1;i<=sqrt(p);i++){
		if(p%i==0){
			int ii=p/i;
			ans=min({ans,solve2(a,b,i),solve2(a,b,ii)});
		}
	}
	cout<<ans<<endl;

//求 b-a 的因数 
	
	return;
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	freopen("chord.in","r",stdin);	
	freopen("chord.out","w",stdout);
	
	int t; cin>>c>>t;
	while(t--){
		solve();
	}
	
	return 0;
}

/*

*/
