#include <bits/stdc++.h>
using namespace std;
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
#define gc getchar_unlocked

int read(){
	int x=0,v=1;
	char ch=gc();
	while(ch<'0'||ch>'9'){
		if(ch=='-')v=-1;
		ch=gc();
	}
	while('0'<=ch&&ch<='9'){
		x=x*10+(ch-'0');
		ch=gc();
	}
	return x*v;
}

int c,t;
int a,b;

vector <int> devide(int x){
	vector <int> ans;
	for(int i=2;x>1;i++){
		if(x%i==0){
			ans.push_back(i);
			while(x%i==0)x/=i;
		}
	}
	return ans;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		a=read(),b=read();
		if(a>b)swap(a,b);
		int ans=1;
		while(a>1&&b-a!=1){
			int g=__gcd(a,b);
			ans*=g,a/=g,b/=g;
			if(!(a>1&&b-a!=1))break;
			int add=(b-a)-(a%(b-a));
			vector <int> v=devide(b-a);
			for(int i:v){
				add=min(add,i-(a%i));
			}
			a+=add,b+=add;
		}
		ans=ans*a*b;
		cout<<ans<<'\n';
		
	}
	return 0;
}
