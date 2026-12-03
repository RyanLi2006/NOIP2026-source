#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,x,y;
void sol(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	x=b-a;
	if(x>=a){
		y=x;
		for(int i=1;i*i<=x;i++){
			if(x%i==0&&x/i>=a)y=min(x/i,y);
			if(x%i==0&&i>=a)y=min(i,y);
		}
		cout<<b+y-a<<"\n";
		return;
	}
	if(x<a){
		y=((a-1)/x+1);
		cout<<x*y*(y+1)<<"\n";
		return;
	}
	//cout<<"NO!!!!!!!!"<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	while(t--)sol();
} 
