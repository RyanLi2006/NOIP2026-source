#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		int x=2;
		int d=1;
		while(b-a>1LL&&a!=1){
			if(a%x==b%x){
				a +=x-(a%x);
				b +=x-(b%x);
				for(int p=2;p<35000;p++)
					while(a%p==0&&b%p==0)a/=p,b/=p,d*=p;
				if(b-a>1LL&&a!=1&&a%x==b%x)a=a/x,b=b/x,d*=x;
				continue;
			}
			x++;
		}
		if(a==b)cout<<a<<'\n';
		else cout<<a*b*d<<'\n';
	}
	return 0;
}
