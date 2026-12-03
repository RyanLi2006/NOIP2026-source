#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans=1e18,len;
int getans(int x,int y,int d){
	int tmpx=x%d;
	if(tmpx==0)return x*y/__gcd(x,y);
	else{
		int ls=d-tmpx;
		return (x+ls)*(y+ls)/__gcd(x+ls,y+ls);
	}
}
void sovle(){
	ans=1e18;
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b){
		cout<<a<<endl;
		return;
	}
	if(b-a==1){
		cout<<a*b<<endl;
		return;
	}
	len=b-a;
	for(int i=1;i*i<=len;i++){
	    if(len%i==0){
	    	ans=min(ans,getans(a,b,i));
	    	if(i*i!=len)ans=min(ans,getans(a,b,len/i));
		}
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)sovle();
	return 0;
}
