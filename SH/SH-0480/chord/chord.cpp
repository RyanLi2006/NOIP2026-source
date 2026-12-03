#include<bits/stdc++.h>
using namespace std;
void open(string s){
	freopen((s+".in").c_str(),"r",stdin);
	freopen((s+".out").c_str(),"w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0)->sync_with_stdio(0);
}
int c,t,a,b;
int main(){
	open("chord");
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int d=b-a;
		if(a<=d){
			bool flag=0;
			for(int i=1;i<=sqrt(d)+1;i++)
				if(d%i==0&&i>=a){b+=i-a;a=i;flag=1;break;}
			if(!flag)
				for(int i=sqrt(d)+1;i>=1;i--)
					if(d%i==0&&d/i>=a){b+=d/i-a;a=i;flag=1;break;}
		}
		else if(d)a=(a+d-1)/d*d,b=(b+d-1)/d*d;
		cout<<1ll*a/__gcd(a,b)*b<<endl;
	}
}