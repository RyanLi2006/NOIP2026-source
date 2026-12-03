#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll a,b;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(c<=9){
		while(t--){
			cin>>a>>b;
			if(a>b) swap(a,b);
			if(!(b%a)){
				cout<<b<<endl;
				continue;
			}
			if(b/a==1){
				cout<<(a/__gcd(a,b))*b<<endl;
				continue;
			}
			int x=1;
			while((b+x)%(a+x)){
				x++;
			}
			cout<<b+x<<endl;
		}
	}
	else if(c<=12){
		while(t--){
			cin>>a>>b;
			cout<<a*b<<endl;
		}
	}
	else if(c<=15){
		while(t--){
			cin>>a>>b;
			if(a>b) swap(a,b);
			if(!b%a){
				cout<<b<<endl;
				continue;
			}
			int n=b/a;
			if(n==1){
				cout<<(a/__gcd(a,b))*b;
				continue;
			}
			while((b-n*a)%(n-1)){
				n--;
			}
			cout<<(n*(b-a))/(n-1);
		}
	}
	else if(c<=18){
		cin>>a>>b;
		cout<<(a/__gcd(a,b))*b<<endl;
	}
	else{
		while(t--){
			cin>>a>>b;
			if(a>b) swap(a,b);
			if(!(b%a)){
				cout<<b<<endl;
				continue;
			}
			if(b/a==1){
				cout<<(a/__gcd(a,b))*b<<endl;
				continue;
			}
			int x=1;
			while((b+x)%(a+x)){
				x++;
			}
			cout<<b+x<<endl;
		}
	}
	return 0;
}
