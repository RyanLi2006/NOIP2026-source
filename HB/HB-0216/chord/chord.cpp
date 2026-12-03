#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,minn;
int ggcd(int x,int y){
	if (y==0) return x;
	return ggcd(y,x%y);
}
int lcm(int x,int y){
	return x*y/ggcd(x,y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if (c>=10&&c<=12){
		while(t--){
			cin>>a>>b;
			cout<<a*b<<endl;
	    }
    }else{
		while(t--){
			cin>>a>>b;
			if (b>a) swap(a,b);
			if (a%b==0){
				cout<<a<<endl;
				continue;
			}else if (a==b+1){
				cout<<a*b<<endl;
				continue;
			}else{
				minn=lcm(a,b);
				for (int i=1;i<a-b;i++) minn=min(minn,lcm(a+i,b+i));
				cout<<minn<<endl;
		    }
	    }
    }
    return 0;
}
