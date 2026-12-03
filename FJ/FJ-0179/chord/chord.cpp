#include<bits/stdc++.h>
using namespace std;
#define int long long
int t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>t>>t;
	while(t--){
		int a,b,k;
		cin>>a>>b;
		if(a>b)swap(a,b);
		k=b-a;
		if(k>a){
			if(k%a==0)cout<<b<<'\n';
			else{
				int y=k/a;
				while(k%y!=0&&y)y--;
				cout<<(long long)k/y*(y+1)<<'\n';
			}
		}
		else{
			if(k==0)cout<<b<<'\n';
			else if(a%k==0)cout<<(long long)a/k*b<<'\n';
			else cout<<(long long)(a/k+1)*(a/k+2)*k<<'\n';
		}
	}
}
