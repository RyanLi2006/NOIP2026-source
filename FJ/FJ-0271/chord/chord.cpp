#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a,b,aa,bb,g,m,minn;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		m=b-a;
		minn=m;
		g=a*b/__gcd(a,b);
		if(g==b){
			cout<<g<<endl;
			continue;
		}
		if(m>a){
			for(int i=1;i<=(int)sqrt(m);i++){
				if(m%i==0){
					if(i>a){
						minn=min(minn,i);
						break;
					}
					if(m/i>a)minn=min(minn,m/i);
				}
			}
			bb=b+minn-a;
			aa=minn;
			g=min(g,aa*bb/__gcd(aa,bb));
		}else{
			int l=0;
			int r=1e9;
			while(l+1<r){
				int mid=(l+r)/2;
				if(m*mid>=a)r=mid;
				else l=mid;
			}
			aa=r*m;
			bb=b+aa-a;
			g=min(g,aa*bb/__gcd(aa,bb));
		}
		cout<<g<<endl;
	}
	return 0;
}
