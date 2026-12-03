#include<bits/stdc++.h>
using namespace std;
const int N=10000;
int a[N];
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,d;
	long long a,b,ans;
	cin>>c>>d;
	if(c>=10&&c<=12){
		while(d--){
			cin>>a>>b;
			cout<<a*b<<'\n';
		}
	}
	else if(c>=16&&c<=18){
		while(d--){
			cin>>a>>b;
			int w=min(a%5,b%5),w2=min(a%7,b%7);
			w=5-w;
			w2=7-w2;
			for(int x=0,x2=0;;x+=w,x2+=w2){
				if(max(a+x,b+x)%min(a+x,b+x)==0){
					cout<<max(a+x,b+x)<<'\n';
					break;
				}
				if(max(a+x2,b+x2)%min(a+x2,b+x2)==0){
					cout<<max(a+x2,b+x2)<<'\n';
					break;
				}
			}
		}
	}
	else{
			while(d--){
			cin>>a>>b;
			ans=a*b;
			for(int x=0;x<=10000;x++){
				int g=gcd(a+x,b+x);
				int ga=a+x,gb=b+x;
				int ga1=ga/g,gb1=gb/g;
				for(long long i=max(ga1,gb1);i<=1000;i++){
					if(i*g%ga==0&&i*g%gb==0){
						ans=min(ans,i*g);
						break;
					}
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
