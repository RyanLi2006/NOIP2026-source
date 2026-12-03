#include <bits/stdc++.h>
#define int long long
using namespace std;

int c,t,a,b;
int gcd(int x,int y){
	if (x!=0){
		return gcd(y%x,x);
	}
	return y;
}

int solve(int x,int y,int k){
	bool flag=0;
	int minn=INT_MAX;
	for (int i=2;i<=k;i++){
		if ((x-y*i)%(i-1)==0){
			flag=1;
			minn=min(minn,(x-y*i)/(i-1));
		}
	}
	if (flag==0){
		int l=x-y;
		int minum=x/gcd(x,y)*y; 
		for (int i=2;i<=sqrt(l);i++){
			if (l%i==0) 
			{
				int px=(x+i-(x%i)),py=(y+i-(y%i));
				minum=min(minum,px/i*py);
			}
		} 
		return min(minum,(x+l-(x%l))/l*(y+l-(y%l)));
	}
	return x+minn;	
}
signed main(){
	freopen ("chord.in","r",stdin);
	freopen ("chord.out","w",stdout);
	cin>>c>>t;
	while (t--){
		cin>>a>>b;
		if (a==b){
			cout<<a<<endl;
			continue;
		}
		if (a%b==0){
			cout<<a<<endl;
			continue;
		}
		if (b%a==0){
			cout<<b<<endl;
			continue;
		}
		if (a>b){
			int k=a/b;
			cout<<solve(a,b,k)<<endl;
			continue;
		}
		if (b>a){
			int w=b/a;
			cout<<solve(b,a,w)<<endl;
			continue;
		}
	}
	return 0;
}
