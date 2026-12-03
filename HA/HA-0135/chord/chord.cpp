#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,a,b,sum,num,nowa,nowb,ans=1,anss,d,e,f,g,h,ansss;
ll ggcd(ll x,ll y){
	if(y==0)return x;
	ggcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b==a){
			cout<<a<<"\n";
			continue;
		}if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		d=b-a;
		e=b+a;
		anss=a*b;
		if(b%d==0)nowb=b,nowa=a,g=b,h=a;
		else{
			num=(e-e%d)/d;
			sum=(num+1)*d-a-b;
			nowb=sum/2+b;
			nowa=nowb-b+a;
			f=(b-b%d)/d;
			g=d*(f+1);
			h=g-b+a;
			
		}
		ansss=g/ggcd(g,h)*h;
		ans=nowb/ggcd(nowb,nowa)*nowa;
		cout<<min(ans,min(anss,ansss))<<"\n";
	}
	return 0;
} 
