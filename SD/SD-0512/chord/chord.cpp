#include<bits/stdc++.h>
using namespace std;
#define int long long
int _,t,a,b;
int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>_>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int c=b-a;
		if(a==1||c==0){
			cout<<b<<endl;
			continue;
		}
		if(c==1){
			cout<<a*b<<endl;
			continue;
		}
		else{
			int p=ceil(1.0*a/c);
			int minn=p*(p+1)*c;
			int f=p*c;
			for(int i=2;i*i<=f;i++){
				if(f%i==0){
					f/=i;
					if(f<a){
//						cout<<f<<' '<<minn<<endl;
						break;
					}
					minn=min(minn,f*(f+c)/gcd(f,f+c));
				}
			}
			if(f>=a){
				minn=min(minn,f*(f+c)/gcd(f,f+c));
			}
			cout<<minn<<endl;
		}
	}
}
