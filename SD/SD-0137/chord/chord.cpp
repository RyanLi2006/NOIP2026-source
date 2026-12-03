#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,cha,ii;
int ys[1000100];
void cs(int a){
	for(int i=2;i<=sqrt(a);i++){
		if(a%i==0){
			ys[++ii]=i;ys[++ii]=a/i;
		}
	}
}
signed main() {
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int hg=1;hg<=t;hg++){
		ii=0;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<"\n";continue;
		}
		cha=b-a;
		
		cs(cha);
		if(cha==0){
			cout<<a*b/__gcd(a,b)<<"\n";
			continue;
		}
		if(a>cha){
			int yt=a*b/__gcd(a,b);
			if(a%cha!=0){
				int bb=b+(a/cha+1)*cha-a;
				int aa=(a/cha+1)*cha;
				if(aa*bb/__gcd(aa,bb)<yt){
					cout<<aa*bb/__gcd(aa,bb)<<"\n";
					continue;
				}
			}
			cout<<yt<<"\n";
			continue;
		}
		ys[++ii]=cha;
		sort(ys+1,ys+ii+1);
		int l=0,r=ii+1;
		while(l+1<r){
			int mid=(l+r)>>1;
			if(ys[mid]<a)l=mid;
			else r=mid;
		}
		cout<<b+ys[l+1]-a<<"\n";
	}
	
	
	
	return 0;
}//回来再对拍一下，希望别出问题！ 
